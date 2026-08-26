/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:54:21 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 15:12:08 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static int	already_seen(t_list *a, int n)
{
	t_node	*cur;

	cur = a->head;
	while (cur)
	{
		if (cur->value == n)
			return (1);
		cur = cur->next;
	}
	return (0);
}

static void	insert_value(t_list *a, int v, t_node ***tail)
{
	t_node	*node;

	if (already_seen(a, v))
		error(a, NULL);
	node = new_node(v);
	if (!node)
		error(a, NULL);
	**tail = node;
	*tail = &node->next;
	a->size++;
}

static void	parse_arg(t_list *a, const char *s, t_node ***tail)
{
	long	n;
	int		had_any;

	had_any = 0;
	while (*s == ' ' || *s == '\t')
		s++;
	while (*s)
	{
		n = parse_one_int(&s, a);
		insert_value(a, (int)n, tail);
		had_any = 1;
		if (*s && *s != ' ' && *s != '\t')
			error(a, NULL);
		while (*s == ' ' || *s == '\t')
			s++;
	}
	if (!had_any)
		error(a, NULL);
}

void	parse(t_list *a, int ac, char **av)
{
	int		i;
	t_node	**tail;

	a->head = NULL;
	a->size = 0;
	tail = &a->head;
	i = 1;
	while (i < ac)
	{
		parse_arg(a, av[i], &tail);
		i++;
	}
}
