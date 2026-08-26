/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/24 02:29:48 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/17 12:47:03 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_list
{
	t_node	*head;
	int		size;
}	t_list;

void	parse(t_list *a, int ac, char **av);
long	parse_one_int(const char **s, t_list *a);
void	index_list(t_list *a);

void	small_sort(t_list *a, t_list *b);
void	chunk_sort(t_list *a, t_list *b);

t_node	*new_node(int n);
void	push_top(t_list *s, t_node *new);
void	free_list(t_list *s);
void	init_list(t_list *s);

void	sa(t_list *a);
void	sb(t_list *b);
void	ss(t_list *a, t_list *b);
void	pa(t_list *a, t_list *b);
void	pb(t_list *b, t_list *a);
void	ra(t_list *a);
void	rb(t_list *b);
void	rr(t_list *a, t_list *b);
void	rra(t_list *a);
void	rrb(t_list *b);
void	rrr(t_list *a, t_list *b);

void	error(t_list *to_free);

#endif
