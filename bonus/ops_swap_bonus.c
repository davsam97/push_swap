/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:41:55 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 14:29:18 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static void	swap(t_list *s)
{
	t_node	*a;
	t_node	*b;

	if (!s->head || s->size < 2)
		return ;
	a = s->head;
	b = a->next;
	a->next = b->next;
	b->next = a;
	s->head = b;
}

void	do_sa(t_list *a)
{
	swap(a);
}

void	do_sb(t_list *b)
{
	swap(b);
}

void	do_ss(t_list *a, t_list *b)
{
	swap(a);
	swap(b);
}
