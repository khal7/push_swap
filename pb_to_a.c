/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb_to_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/23 09:11:28 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/23 12:02:26 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "push_swap.h"

int	count_move(t_list *stack_b, int lst_size)
{
	t_list	*head;

	int (i), (best_position);
	i = 0;
	best_position = lst_size - 1;
	head = stack_b;
	while (head)
	{
		if (head->index == best_position)
		{
			break ;
		}
		head = head->next;
		i++;
	}
	return (best_position);
}
/*
int find_max_index(t_list *stack)
{
    int max = stack->index;
    while (stack)
    {
        if (stack->index > max)
            max = stack->index;
        stack = stack->next;
    }
    return max;
}
*/

void	apply_operation_on_b(t_list **head, int operation)
{
	if (operation == 2)
		rb(head);
	else if (operation == 1)
		rrb(head);
}

void	push_back_to_a(t_list **stack_a, t_list **stack_b)
{
	int	list_size;
	int	ps;
	int	op;
	
	ps = 0;
	op = 0;
	list_size = ft_lstsize(*stack_b);
	while (list_size > 0)
	{
	//		printf("list size:   %d\n", list_size);
			ps = count_move(*stack_b, list_size);
			//ps = find_max_index(*stack_b);
			op = check_op(*stack_b, ps, list_size);
			while ((*stack_b)->index != ps)
			{
				if (op == 0)
					break ;
				apply_operation_on_b(stack_b, op);
			}
			pa(stack_a, stack_b);
			list_size = ft_lstsize(*stack_b);
	}
		//	printf("START: %d\n", start);
		//	printf("END: %d\n", end);
}

