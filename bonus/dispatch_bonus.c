/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   dispatch_bonus.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 15:38:21 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static int	str_eq(const char *a, const char *b)
{
	while (*a && *b)
	{
		if (*a != *b)
			return (0);
		a++;
		b++;
	}
	return (*a == '\0' && *b == '\0');
}

static int	try_simple(const char *l, t_list *a, t_list *b)
{
	if (str_eq(l, "sa"))
		return (do_sa(a), 1);
	if (str_eq(l, "sb"))
		return (do_sb(b), 1);
	if (str_eq(l, "ss"))
		return (do_ss(a, b), 1);
	if (str_eq(l, "pa"))
		return (do_pa(a, b), 1);
	if (str_eq(l, "pb"))
		return (do_pb(b, a), 1);
	return (0);
}

static int	try_rotate(const char *l, t_list *a, t_list *b)
{
	if (str_eq(l, "ra"))
		return (do_ra(a), 1);
	if (str_eq(l, "rb"))
		return (do_rb(b), 1);
	if (str_eq(l, "rr"))
		return (do_rr(a, b), 1);
	if (str_eq(l, "rra"))
		return (do_rra(a), 1);
	if (str_eq(l, "rrb"))
		return (do_rrb(b), 1);
	if (str_eq(l, "rrr"))
		return (do_rrr(a, b), 1);
	return (0);
}

int	apply_op(const char *line, t_list *a, t_list *b)
{
	if (try_simple(line, a, b))
		return (1);
	if (try_rotate(line, a, b))
		return (1);
	return (0);
}
