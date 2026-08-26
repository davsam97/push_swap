/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   retrieve.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:16:07 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/chunk_sort.h"

static void	pick_best(t_list *a, t_list *b, int *best_a, int *best_b)
{
	t_node	*cur;
	int		i;
	int		ca;
	int		cb;
	int		best;

	best = -1;
	cur = b->head;
	i = 0;
	while (cur)
	{
		cb = signed_cost(i, b->size);
		ca = signed_cost(target_pos_in_a(a, cur->value), a->size);
		if (best == -1 || combined_cost(ca, cb) < best)
		{
			best = combined_cost(ca, cb);
			*best_a = ca;
			*best_b = cb;
		}
		cur = cur->next;
		i++;
	}
}

static void	fuse_rotations(t_list *a, t_list *b, int *ca, int *cb)
{
	while (*ca > 0 && *cb > 0)
	{
		rr(a, b);
		(*ca)--;
		(*cb)--;
	}
	while (*ca < 0 && *cb < 0)
	{
		rrr(a, b);
		(*ca)++;
		(*cb)++;
	}
}

static void	apply_rotations(t_list *a, t_list *b, int ca, int cb)
{
	fuse_rotations(a, b, &ca, &cb);
	drain_a(a, ca);
	drain_b(b, cb);
}

static void	align_min_to_top(t_list *a)
{
	int	ca;

	ca = signed_cost(find_min_pos(a), a->size);
	drain_a(a, ca);
}

void	retrieve_to_a(t_list *a, t_list *b)
{
	int	ca;
	int	cb;

	while (b->size > 0)
	{
		pick_best(a, b, &ca, &cb);
		apply_rotations(a, b, ca, cb);
		pa(a, b);
	}
	align_min_to_top(a);
}
