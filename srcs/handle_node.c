/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   handle_node.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 03:00:50 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:15:17 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

t_node	*new_node(int n)
{
	t_node	*new;

	new = malloc(sizeof(t_node));
	if (!new)
		return (NULL);
	new->value = n;
	new->index = -1;
	new->next = NULL;
	return (new);
}

void	push_top(t_list *s, t_node *new)
{
	if (!s || !new)
		return ;
	new->next = s->head;
	s->head = new;
	s->size++;
}

void	free_list(t_list *s)
{
	t_node	*temp;

	if (!s)
		return ;
	while (s->head)
	{
		temp = s->head->next;
		free(s->head);
		s->head = temp;
	}
	s->head = NULL;
	s->size = 0;
}
