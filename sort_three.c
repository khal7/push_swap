/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 11:28:50 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/21 15:39:51 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_list **head)
{
	// 1 3 2
	if ((*head)->next->index > (*head)->next->next->index && (*head)->next->next->index > (*head)->index)
	{
		rra(head);
		sa(head);
		printf("FUCK\n");
	}
	// 2 1 3
	else if ((*head)->index > (*head)->next->index && (*head)->index < (*head)->next->next->index)
		sa(head);
	// 2 3 1
	else if ((*head)->index < (*head)->next->index && (*head)->index > (*head)->next->next->index)
		rra(head);
	// 3 2 1
	else if ((*head)->index > (*head)->next->index && (*head)->next->index > (*head)->next->next->index)
	{
		ra(head);
		sa(head);
	}
	// 3 1 2
	else if ((*head)->index > (*head)->next->next->index && (*head)->next->next->index > (*head)->next->index)
	{
		ra(head);
	}
}

