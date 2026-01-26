/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_five.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 09:00:07 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/26 09:42:11 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_smallest_index(t_list **stack_a)
{
	int		n;
	int		i;
	int		position;
	t_list	*tmp;

	tmp = *stack_a;
	position = 0;
	i = 0;
	n = tmp->index;
	while (tmp)
	{
		if (tmp->index < n)
		{
			n = tmp->index;
			position = i;
		}
		tmp = tmp->next;
		i++;
	}
	return (n);
}

void	sort_five(t_list **stack_a, t_list **stack_b)
{
	int (position), (small_index), (op);
	op = 0;
	position = 0;
	small_index = 0;
	if (ft_lstsize(*stack_a) == 2)
	{
		if ((*stack_a)->num > (*stack_a)->next->num)
		{
			sa(stack_a);
			return ;
		}
		return ;
	}
	while (ft_lstsize(*stack_a) > 3)
	{
		op = check_op(*stack_a, small_index, ft_lstsize(*stack_a));
		while ((*stack_a)->index != small_index)
			apply_operation_on_a(stack_a, op);
		pb(stack_b, stack_a);
		small_index = get_smallest_index(stack_a);
	}
	sort_three(stack_a);
	pa(stack_a, stack_b);
	pa(stack_a, stack_b);
}
