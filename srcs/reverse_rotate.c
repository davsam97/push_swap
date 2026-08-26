/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 21:53:37 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:16:12 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	reverse_rotate(t_list *s)
{
	t_node	*prev;
	t_node	*last;

	if (!s || !s->head || s->size < 2)
		return ;
	prev = NULL;
	last = s->head;
	while (last->next)
	{
		prev = last;
		last = last->next;
	}
	if (prev)
		prev->next = NULL;
	last->next = s->head;
	s->head = last;
}

void	rra(t_list *a)
{
	reverse_rotate(a);
	write(1, "rra\n", 4);
}

void	rrb(t_list *b)
{
	reverse_rotate(b);
	write(1, "rrb\n", 4);
}

void	rrr(t_list *a, t_list *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
	write(1, "rrr\n", 4);
}
