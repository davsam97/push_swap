/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_int_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:19:53 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 14:05:44 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static int	parse_sign(const char **s)
{
	int	sign;

	sign = 1;
	if (**s == '+' || **s == '-')
	{
		if (**s == '-')
			sign = -1;
		(*s)++;
	}
	return (sign);
}

long	parse_one_int(const char **s, t_list *a)
{
	long		result;
	int			sign;
	const char	*start;

	result = 0;
	sign = parse_sign(s);
	start = *s;
	while (**s >= '0' && **s <= '9')
	{
		result = result * 10 + (**s - '0');
		if (result > 2147483648L)
			error(a, NULL);
		(*s)++;
	}
	if (*s == start)
		error(a, NULL);
	result *= sign;
	if (result > INT_MAX || result < INT_MIN)
		error(a, NULL);
	return (result);
}
