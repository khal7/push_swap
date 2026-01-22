/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rra.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 15:21:25 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/22 17:49:10 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_list **stack_a)
{
	t_list	*tmp;
	t_list	*sv_head;

	tmp = NULL;
	if (!*stack_a || !(*stack_a)->next)
		return ;
	sv_head = *stack_a;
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
	write(1, "rra\n", 4);
	ft_lstadd_front(stack_a, tmp);
}
