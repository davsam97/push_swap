/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_list.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/25 01:29:32 by dasamuel          #+#    #+#             */
/*   Updated: 2026/08/26 10:15:24 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	index_list(t_list *a)
{
	t_node	*cur;
	t_node	*cmp;
	int		index;

	if (!a || !a->head)
		return ;
	cur = a->head;
	while (cur)
	{
		index = 0;
		cmp = a->head;
		while (cmp)
		{
			if (cur->value > cmp->value)
				index++;
			cmp = cmp->next;
		}
		cur->index = index;
		cur = cur->next;
	}
}
