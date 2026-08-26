/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:52:03 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 14:37:41 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static void	rotate(t_list *s)
{
	t_node	*first;
	t_node	*last;

	if (!s->head || s->size < 2)
		return ;
	first = s->head;
	s->head = first->next;
	last = s->head;
	while (last->next)
		last = last->next;
	last->next = first;
	first->next = NULL;
}

void	do_ra(t_list *a)
{
	rotate(a);
}

void	do_rb(t_list *b)
{
	rotate(b);
}

void	do_rr(t_list *a, t_list *b)
{
	rotate(a);
	rotate(b);
}
