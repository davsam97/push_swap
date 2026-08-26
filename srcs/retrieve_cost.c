/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retrieve_cost.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:03:45 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:15:55 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/chunk_sort.h"

int	abs_i(int x)
{
	if (x < 0)
		return (-x);
	return (x);
}

int	signed_cost(int i, int size)
{
	if (i <= size / 2)
		return (i);
	return (i - size);
}

int	combined_cost(int cost_a, int cost_b)
{
	int	total;

	if ((cost_a >= 0 && cost_b >= 0) || (cost_a <= 0 && cost_b <= 0))
	{
		if (abs_i(cost_a) > abs_i(cost_b))
			total = abs_i(cost_a);
		else
			total = abs_i(cost_b);
	}
	else
		total = abs_i(cost_a) + abs_i(cost_b);
	return (total);
}

void	scan_step(t_scan *s, int v, t_node *cur)
{
	if (cur->value < s->min_val)
	{
		s->min_val = cur->value;
		s->min_pos = s->i;
	}
	if (cur->value > v && (s->best_pos == -1 || cur->value < s->best_val))
	{
		s->best_pos = s->i;
		s->best_val = cur->value;
	}
}

int	target_pos_in_a(t_list *a, int v)
{
	t_node	*cur;
	t_scan	s;

	if (!a->head)
		return (0);
	cur = a->head;
	s.i = 0;
	s.best_pos = -1;
	s.best_val = 0;
	s.min_pos = 0;
	s.min_val = cur->value;
	while (cur)
	{
		scan_step(&s, v, cur);
		cur = cur->next;
		s.i++;
	}
	if (s.best_pos == -1)
		return (s.min_pos);
	return (s.best_pos);
}
