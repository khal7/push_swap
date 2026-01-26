/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/26 11:50:56 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_size(t_list *head)
{
	int	count;

	count = ft_lstsize(head);
	if (count == 100)
		count = 23;
	else if (count > 100 && count <= 500)
		count = 47;
	else if (count < 100)
		count = ft_lstsize(head);
	else if (count > 500)
		count = 47;
	return (count);
}

void	apply_operation_on_a(t_list **head, int operation)
{
	if (operation == 2)
		ra(head);
	else if (operation == 1)
		rra(head);
}

int	still_exit(t_list **head, int start, int end)
{
	t_list	*tmp;
	int		flag;

	tmp = *head;
	flag = 0;
	while (tmp)
	{
		if (tmp->index >= start && tmp->index <= end)
		{
			flag = 1;
		}
		tmp = tmp->next;
	}
	if (flag)
		return (flag);
	return (flag);
}

void	move_to_top(t_list **head, t_list **stack_b)
{
	int (ps), (op), (list_size), (size), (start), (end), (chunk_sz);
	start = 0;
	chunk_sz = chunk_size(*head);
	end = chunk_sz - 1;
	list_size = ft_lstsize(*head);
	size = list_size;
	while (list_size > 0)
	{
		ps = count_moves(*head, start, end, list_size);
		op = check_op(*head, ps, list_size);
		while ((*head)->index != ps)
		{
			if (op == 0)
				break ;
			apply_operation_on_a(head, op);
		}
		pb(stack_b, head);
		if (rotat_b(stack_b, start, end))
			rb(stack_b);
		list_size = ft_lstsize(*head);
		if (still_exit(head, start, end) == 0)
			helper(&start, &end, &chunk_sz, &size);
	}
}

int	main(int ac, char **av)
{
	t_list	*head;
	t_list	*save_head;
	t_list	*stack_b;

	if (ac <= 1)
		return (0);
	stack_b = NULL;
	head = NULL;
	save_head = NULL;
	head = stack_a(ac, av, head, save_head);
	if (!head || check_dup(head))
	{
		write(2, "Error\n", 6);
		return (ft_lstclear(&head), 0);
	}
	if (check_sorted(head))
		return (ft_lstclear(&head), 0);
	giving_index(head);
	if (ft_lstsize(head) <= 5)
	{
		sort_five(&head, &stack_b);
		return (ft_lstclear(&head), 0);
	}
	move_to_top(&head, &stack_b);
	push_back_to_a(&head, &stack_b);
	ft_lstclear(&head);
}
