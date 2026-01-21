/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/21 14:43:06 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int chunk_size(t_list *head)
{
	int	count;

	count = 0;
	if (ft_lstsize(head) == 100)
		count = 20;
	if (ft_lstsize(head) > 100 && ft_lstsize(head) <= 500)
		count = 40;
	if (ft_lstsize(head) < 100)
		count = ft_lstsize(head);
	if (ft_lstsize(head) > 500)
		count = 60;
	return (count);
}

void	apply_operation(t_list **head, int operation)
{
	if (operation == 2)
		ra(head);
	else if (operation == 1)
		rra(head);
}

int	still_exit(t_list **head, int start, int end)
{
	t_list	*tmp;

	tmp = *head;
	while (tmp)
	{
		if (tmp->index >= start && tmp->index <= end)
			return (1);
		tmp = tmp->next;
	}
	return (0);
}

void	move_to_top(t_list **head, t_list **stack_b)
{
	int	ps;
	int	op;
	int	list_size;
	int	start;
	int	end;
	int	chunk_sz;

	start = 0;
	chunk_sz = chunk_size(*head);
	end = chunk_sz - 1;
//	printf("%d\n", chunk_sz);
	
	while (still_exit(head, start, end))
	{
		list_size = ft_lstsize(*head);
		if (list_size > 3)
		{
			ps = count_moves(*head, start, end, list_size);
			op = check_op(*head, ps, list_size);
			while ((*head)->index != ps)
			{
				if (op == 0)
					break ;
				apply_operation(head, op);
			}
			pb(stack_b, head);
			if (!still_exit(head, start, end))
			{
				start = end + 1;
				end = start + chunk_sz - 1;
				if (end > list_size - 1)
					end = list_size - 1;
			}
		}
		if (list_size == 3)
		{
		//	sort_three(head);
			break;
		}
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
	head = stack_a(ac, av);
	if (!head || check_dup(head))
	{
		write(2, "Error\n", 6);
		return (ft_lstclear(&head), 0);
	}
	giving_index(head);
	//move_to_top(&head, &stack_b);
//	int	ps = count_moves(head, 0, 5, ft_lstsize(head));
//	printf("ps: %d\n", ps);
	save_head = head;
	sort_three(&head);
	while (head)
	{
		printf("number: %d\n", head->num);
		//printf("index: %d\n", head->index);
		head = head->next;
	}
/*	while (stack_b)
	{
		printf("number: %d\n", stack_b->num);
		//printf("index: %d\n", head->index);
		stack_b =stack_b->next;
	}*/
	ft_lstclear(&save_head);
}
/*	
int main(int ac, char **av)
{
	char **ar = args(ac, av);
	if (!ar)
		return (0);
	char **f = ar;
	while (*ar)
	{
		printf("%s\n", *ar);
		free(*ar);
		ar++;
	}
	free(f);

}
*/
