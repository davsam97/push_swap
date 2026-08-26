/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_push_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 11:15:28 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 14:51:02 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static void	push(t_list *dst, t_list *src)
{
	t_node	*tmp;

	if (!src->head || src->size == 0)
		return ;
	tmp = src->head;
	src->head = tmp->next;
	src->size--;
	tmp->next = dst->head;
	dst->head = tmp;
	dst->size++;
}

void	do_pa(t_list *a, t_list *b)
{
	push(a, b);
}

void	do_pb(t_list *b, t_list *a)
{
	push(b, a);
}
