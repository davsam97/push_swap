/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rrotate_bonus.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 11:02:44 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 14:44:59 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static void	reverse_rotate(t_list *s)
{
	t_node	*prev;
	t_node	*last;

	if (!s->head || s->size < 2)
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

void	do_rra(t_list *a)
{
	reverse_rotate(a);
}

void	do_rrb(t_list *b)
{
	reverse_rotate(b);
}

void	do_rrr(t_list *a, t_list *b)
{
	reverse_rotate(a);
	reverse_rotate(b);
}
