/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rrb.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:21:25 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/23 11:44:17 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rrb(t_list **stack_b)
{
	t_list	*tmp;
	t_list	*sv_head;

	tmp = NULL;
	if (!*stack_b || !(*stack_b)->next)
		return ;
	sv_head = *stack_b;
	while (sv_head)
	{
		if (sv_head->next->next == NULL)
		{
			tmp = sv_head->next;
			sv_head->next = NULL;
			break ;
		}
		sv_head = sv_head->next;
	}
	write(1, "rrb\n", 4);
	ft_lstadd_front(stack_b, tmp);
}
