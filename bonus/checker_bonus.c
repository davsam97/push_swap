/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 16:17:33 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static void	read_and_apply(t_list *a, t_list *b)
{
	char	*line;

	while (1)
	{
		line = read_line(0);
		if (!line)
			break ;
		if (!apply_op(line, a, b))
		{
			free(line);
			error(a, b);
		}
		free(line);
	}
}

static void	verdict(t_list *a, t_list *b)
{
	if (is_sorted(a) && b->size == 0)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
}

int	main(int ac, char **av)
{
	t_list	a;
	t_list	b;

	if (ac < 2)
		return (0);
	a.head = NULL;
	a.size = 0;
	b.head = NULL;
	b.size = 0;
	parse(&a, ac, av);
	read_and_apply(&a, &b);
	verdict(&a, &b);
	free_list(&a);
	free_list(&b);
	return (0);
}
