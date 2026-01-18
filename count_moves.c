/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 17:15:52 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/18 11:23:25 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"




int	count_moves(t_list *head, int start_index, int end_index, int lst_size, int *move_to_use)
{

	char	*save_head;

	int	(cost), (i), (best_position), (new_cost);
	cost = 0;
	i = 0;
	best_position = 0;
	save_head = head;
	new_cost = lst_size;
	while (start_index <= end_index)
	{
		head = save_head;
		while (i < lst_size)
		{
			if (start_index != head->index)
				i++;
			if (start_index == head->index)
				break ;
			head = head->next;
		}
		rra = lst_size - i;
		ra = i;
		if (i <= lst_size / 2)
			cost = ra;
		else
			cost = rra;
		if (new_cost > cost)
		{
			if (i <= lst_size / 2)
				*move_to_use = 0;
			else
				*move_to_use = 1;
			best_position = start_index;
			new_cost = cost;
		}
		start_index++;
		i = 0;
	}
	return (best_position);
}
