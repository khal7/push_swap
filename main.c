/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/23 11:40:48 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int chunk_size(t_list *head)
{
	int	count;

	count = ft_lstsize(head);
	if (count == 100)
		count = 17;
	else if (count > 100 && count <= 500)
		count = 47;
	else if (count < 100)
		count = count;
	else if (count > 500)
		count = 40;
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
	int	flag;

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
	int	ps;
	int	op;
	int	list_size;
	int	size;
	int	start;
	int	end;
	int	chunk_sz;

	start = 0;
	chunk_sz = chunk_size(*head);
	end = chunk_sz - 1;
//	printf("%d\n", chunk_sz);
	
	list_size = ft_lstsize(*head);
	size = list_size;
	while (list_size > 0)
	{
	//		printf("list size:   %d\n", list_size);
			ps = count_moves(*head, start, end, list_size);
			op = check_op(*head, ps, list_size);
			while ((*head)->index != ps)
			{
				if (op == 0)
					break ;
				apply_operation_on_a(head, op);
			}
			pb(stack_b, head);
			list_size = ft_lstsize(*head);
			if (still_exit(head, start, end) == 0)
			{
				start = end + 1;
				end = start + chunk_sz - 1;
				if (end > size - 1)
					end = size - 1;
			}
		//	printf("START: %d\n", start);
		//	printf("END: %d\n", end);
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
	move_to_top(&head, &stack_b);
	//sort_three(&head);
	push_back_to_a(&head, &stack_b);
//	int	ps = count_moves(head, 0, 5, ft_lstsize(head));
//	printf("ps: %d\n", ps);
	save_head = head;
	// while (head)
	// {
	// 	printf("number stack_a: %d ", head->num);
	// 	printf("index: %d\n", head->index);
	// 	head = head->next;
	// }

	/*while (stack_b)
	{
	 	printf("number stack_b: %d ", stack_b->num);
	 	printf("index: %d\n", stack_b->index);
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
