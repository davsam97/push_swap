/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 22:28:39 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:14:48 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	push(t_list *dst, t_list *src)
{
	t_node	*temp;

	if (!dst || !src || !src->head || src->size == 0)
		return ;
	temp = src->head;
	src->head = temp->next;
	src->size--;
	temp->next = dst->head;
	dst->head = temp;
	dst->size++;
}

void	pa(t_list *a, t_list *b)
{
	push(a, b);
	write(1, "pa\n", 3);
}

void	pb(t_list *b, t_list *a)
{
	push(b, a);
	write(1, "pb\n", 3);
}
