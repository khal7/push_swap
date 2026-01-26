/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 11:28:50 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/25 11:33:53 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_list **head)
{
	if ((*head)->next->index > (*head)->next->next->index
		&& (*head)->next->next->index > (*head)->index)
	{
		rra(head);
		sa(head);
	}
	else if ((*head)->index > (*head)->next->index
		&& (*head)->index < (*head)->next->next->index)
		sa(head);
	else if ((*head)->index < (*head)->next->index
		&& (*head)->index > (*head)->next->next->index)
		rra(head);
	else if ((*head)->index > (*head)->next->index
		&& (*head)->next->index > (*head)->next->next->index)
	{
		ra(head);
		sa(head);
	}
	else if ((*head)->index > (*head)->next->next->index
		&& (*head)->next->next->index > (*head)->next->index)
		ra(head);
}
