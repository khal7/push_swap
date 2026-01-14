/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 08:18:18 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/14 11:02:13 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*stack_a(int ac, char **av)
{
	int	i;
	char	**arr;
	t_list	*head;
	t_list	*save_head;

	head = new_node();
	i = 0;
	arr = args(ac, av);
	if (!head || !arr)
		return (free(head), free(arr), NULL);
	head->num = ft_atoi(arr[i]);
	save_head = head;
	free(arr[i]);
	i++;
	while (arr[i])
	{
		head->next = new_node();
		if (!head->next)
			return (ft_lstclear(&save_head), NULL);
		head = head->next;
		head->num = ft_atoi(arr[i]);
		free(arr[i]);
		i++;
	}
	free(arr);
	head->next = NULL;
	return (save_head);
}

