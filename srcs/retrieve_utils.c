/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retrieve_utils.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:31:08 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:16:01 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/chunk_sort.h"

void	drain_a(t_list *a, int ca)
{
	while (ca > 0)
	{
		ra(a);
		ca--;
	}
	while (ca < 0)
	{
		rra(a);
		ca++;
	}
}

void	drain_b(t_list *b, int cb)
{
	while (cb > 0)
	{
		rb(b);
		cb--;
	}
	while (cb < 0)
	{
		rrb(b);
		cb++;
	}
}

int	find_min_pos(t_list *a)
{
	t_node	*cur;
	int		i;
	int		min_pos;
	int		min_val;

	cur = a->head;
	i = 0;
	min_pos = 0;
	min_val = cur->value;
	while (cur)
	{
		if (cur->value < min_val)
		{
			min_val = cur->value;
			min_pos = i;
		}
		cur = cur->next;
		i++;
	}
	return (min_pos);
}
