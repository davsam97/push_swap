/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 23:17:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:15:04 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"
#include "../includes/chunk_sort.h"

static void	push_chunk(t_list *a, t_list *b, int low, int high)
{
	int	mid;
	int	size;
	int	i;
	int	idx;

	mid = (low + high) / 2;
	size = a->size;
	i = 0;
	while (i < size && a->size > 0)
	{
		idx = a->head->index;
		if (idx >= low && idx <= high)
		{
			pb(b, a);
			if (idx < mid && b->size > 1)
				rb(b);
		}
		else
			ra(a);
		i++;
	}
}

static void	find_max_pos(t_list *b, int *max_pos, int *size)
{
	t_node	*cur;
	int		max_idx;
	int		pos;

	*size = b->size;
	cur = b->head;
	max_idx = cur->index;
	*max_pos = 0;
	pos = 0;
	while (cur)
	{
		if (cur->index > max_idx)
		{
			max_idx = cur->index;
			*max_pos = pos;
		}
		cur = cur->next;
		pos++;
	}
}

static void	simple_retrieve(t_list *a, t_list *b)
{
	int	max_pos;
	int	size;

	while (b->size > 0)
	{
		find_max_pos(b, &max_pos, &size);
		if (max_pos <= size / 2)
			while (max_pos-- > 0)
				rb(b);
		else
		{
			max_pos = size - max_pos;
			while (max_pos-- > 0)
				rrb(b);
		}
		pa(a, b);
	}
}

void	chunk_sort(t_list *a, t_list *b)
{
	int	chunk_size;
	int	low;

	if (a->size <= 100)
		chunk_size = 24;
	else
		chunk_size = 175;
	low = 0;
	while (a->size > 0)
	{
		push_chunk(a, b, low, low + chunk_size - 1);
		low += chunk_size;
	}
	if (b->size <= 100)
		simple_retrieve(a, b);
	else
		retrieve_to_a(a, b);
}
