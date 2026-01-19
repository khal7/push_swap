/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count_moves.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 17:15:52 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/19 16:47:53 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	cost_calc(int *cost, int lst_size, int i)
{
	int (ra), (rra);

	rra = lst_size - i;
	ra = i;
	if (i <= lst_size / 2)
		*cost = ra;
	else
		*cost = rra;
}

int	check_op(t_list *head, int best_position, int lst_size)
{
	int	i;
	int	op;

	i = 0;
	op = 0;
	if (best_position == head->index)
		return (0);
	while (i < lst_size)
	{
		if (head->index == best_position)
		{
			if (i <= lst_size / 2)
				op = 2;
			else
				op = 1;
		}
		head = head->next;
		i++;
	}
	return (op);
}

void	cal_cost(int *best_position, int *new_cost, int cost, int start_index)
{

	if (*new_cost >= cost)
	{
		if (*new_cost == cost)
		{
			if (*best_position < start_index)
			{
				printf("YOHO\n");
				*best_position = *best_position;
			}
		}
		else
			*best_position = start_index;
		*new_cost = cost;
	}
}
// op = 2 = ra
// op = 1 = rra

int	count_moves(t_list *head, int start_index, int end_index, int lst_size)
{
	t_list	*save_head;

	int (cost), (i), (best_position), (new_cost);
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
		cost_calc(&cost, lst_size, i);
		cal_cost(&best_position, &new_cost, cost, start_index);
		start_index++;
		i = 0;
	}
	if (2 == check_op(save_head, best_position, lst_size))
		printf("op: ra\n");
	else if (1 == check_op(save_head, best_position, lst_size))
		printf("op: rra\n");
	else
		printf("op: pa\n");

	return (best_position);
}
