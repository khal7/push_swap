/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 14:46:20 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/22 17:52:16 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pb(t_list **stack_b, t_list **stack_a)
{
	t_list	*tmp;

	if (!*stack_a)
		return ;

	tmp = *stack_a;
	*stack_a = (*stack_a)->next;
	write(1, "pb\n", 3);
	ft_lstadd_front(stack_b, tmp);
}
