/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 01:33:58 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:16:49 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "includes/push_swap.h"

static int	is_sorted(t_list *a)
{
	t_node	*cur;

	if (!a || !a->head)
		return (1);
	cur = a->head;
	while (cur && cur->next)
	{
		if (cur->value > cur->next->value)
			return (0);
		cur = cur->next;
	}
	return (1);
}

void	init_list(t_list *s)
{
	if (!s)
		return ;
	s->head = NULL;
	s->size = 0;
}

int	main(int ac, char **av)
{
	t_list	a;
	t_list	b;

	if (ac < 2)
		return (0);
	init_list(&a);
	init_list(&b);
	parse(&a, ac, av);
	if (is_sorted(&a))
	{
		free_list(&a);
		return (0);
	}
	index_list(&a);
	if (a.size <= 5)
		small_sort(&a, &b);
	else
		chunk_sort(&a, &b);
	free_list(&a);
	return (0);
}
