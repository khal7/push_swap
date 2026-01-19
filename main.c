/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/19 16:52:59 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_list	*head;
	t_list	*save_head;

	if (ac <= 1)
		return (0);
	head = stack_a(ac, av);
	if (!head || check_dup(head))
	{
		write(2, "Error\n", 6);
		return (ft_lstclear(&head), 0);
	}
	giving_index(head);
	int	ps = count_moves(head, 0, 1, 2);
	printf("ps: %d\n", ps);
	save_head = head;
	while (head)
	{
		printf("number: %d ", head->num);
		printf("index: %d\n", head->index);
		head = head->next;
	}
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
