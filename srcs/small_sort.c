/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 21:43:46 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:16:28 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	sort_three(t_list *a)
{
	int	x;
	int	y;
	int	z;

	if (!a || !a->head || a->size < 3)
		return ;
	x = a->head->value;
	y = a->head->next->value;
	z = a->head->next->next->value;
	if (x > y && y < z && x < z)
		sa(a);
	else if (x > y && y < z && x > z)
		ra(a);
	else if (x < y && y > z && x < z)
	{
		rra(a);
		sa(a);
	}
	else if (x > y && y > z)
	{
		sa(a);
		rra(a);
	}
	else if (x < y && y > z && x > z)
		rra(a);
}

static void	sort_four(t_list *a, t_list *b)
{
	if (!a || !a->head || a->size != 4)
		return ;
	while (a->head && a->head->index != 0)
		ra(a);
	pb(b, a);
	sort_three(a);
	pa(a, b);
}

static void	sort_five(t_list *a, t_list *b)
{
	if (!a || !a->head || a->size != 5)
		return ;
	while (a->head && a->head->index != 0)
		ra(a);
	pb(b, a);
	while (a->head && a->head->index != 1)
		ra(a);
	pb(b, a);
	sort_three(a);
	pa(a, b);
	pa(a, b);
}

void	small_sort(t_list *a, t_list *b)
{
	if (!a || !a->head)
		return ;
	if (a->size == 2 && a->head->value > a->head->next->value)
		sa(a);
	else if (a->size == 3)
		sort_three(a);
	else if (a->size == 4)
		sort_four(a, b);
	else if (a->size == 5)
		sort_five(a, b);
}
