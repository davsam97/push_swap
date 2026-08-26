/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.h                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:14:01 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CHUNK_SORT_H
# define CHUNK_SORT_H

# include "push_swap.h"

typedef struct s_scan
{
	int	i;
	int	best_pos;
	int	best_val;
	int	min_pos;
	int	min_val;
}	t_scan;

void	retrieve_to_a(t_list *a, t_list *b);

int		abs_i(int x);
int		signed_cost(int i, int size);
int		combined_cost(int cost_a, int cost_b);
int		target_pos_in_a(t_list *a, int v);
void	scan_step(t_scan *s, int v, t_node *cur);

void	drain_a(t_list *a, int ca);
void	drain_b(t_list *b, int cb);
int		find_min_pos(t_list *a);

#endif
