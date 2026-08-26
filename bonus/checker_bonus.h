/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/19 21:37:35 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHECKER_BONUS_H
# define CHECKER_BONUS_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

# define GNL_BUF_SIZE 2048

typedef struct s_node
{
	int				value;
	struct s_node	*next;
}	t_node;

typedef struct s_list
{
	t_node	*head;
	int		size;
}	t_list;

void	parse(t_list *a, int ac, char **av);
long	parse_one_int(const char **s, t_list *a);

void	error(t_list *a, t_list *b);
void	free_list(t_list *s);
t_node	*new_node(int v);

void	do_sa(t_list *a);
void	do_sb(t_list *b);
void	do_ss(t_list *a, t_list *b);
void	do_pa(t_list *a, t_list *b);
void	do_pb(t_list *b, t_list *a);
void	do_ra(t_list *a);
void	do_rb(t_list *b);
void	do_rr(t_list *a, t_list *b);
void	do_rra(t_list *a);
void	do_rrb(t_list *b);
void	do_rrr(t_list *a, t_list *b);

int		apply_op(const char *line, t_list *a, t_list *b);

char	*read_line(int fd);

int		is_sorted(t_list *a);

#endif
