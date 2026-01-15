/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 08:18:18 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/15 16:00:53 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	fr(char **arr)
{
	while (*arr)
	{
		free(*arr);
		arr++;
	}
}

t_list	*stack_a(int ac, char **av)
{
	char	**arr;
	t_list	*head;
	t_list	*save_head;

	int (i), (flag);
	i = 0;
	flag = 0;
	head = new_node();
	arr = args(ac, av);
	if (!head || !arr)
		return (free(head), NULL);
	save_head = head;
	head->num = ft_atoi(arr[i], &flag);
	if (flag)
		return (fr(arr), free(arr), ft_lstclear(&save_head), NULL);
	while (arr[++i])
	{
		head->next = new_node();
		if (!head->next)
			return (fr(arr), free(arr), ft_lstclear(&save_head), NULL);
		head = head->next;
		head->num = ft_atoi(arr[i], &flag);
		if (flag)
			return (fr(arr), free(arr), ft_lstclear(&save_head), NULL);
	}
	return (head->next = NULL, fr(arr), free(arr), save_head);
}
