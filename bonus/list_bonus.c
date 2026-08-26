/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 11:22:47 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

t_node	*new_node(int v)
{
	t_node	*n;

	n = malloc(sizeof(t_node));
	if (!n)
		return (NULL);
	n->value = v;
	n->next = NULL;
	return (n);
}

void	free_list(t_list *s)
{
	t_node	*tmp;

	if (!s)
		return ;
	while (s->head)
	{
		tmp = s->head->next;
		free(s->head);
		s->head = tmp;
	}
	s->size = 0;
}

void	error(t_list *a, t_list *b)
{
	if (a)
		free_list(a);
	if (b)
		free_list(b);
	write(2, "Error\n", 6);
	exit(1);
}

int	is_sorted(t_list *a)
{
	t_node	*cur;

	if (!a || !a->head)
		return (1);
	cur = a->head;
	while (cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}
