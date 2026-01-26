/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_sorted_list.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 08:46:08 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/26 09:40:32 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_sorted(t_list *stack_a)
{
	while (stack_a && stack_a->next)
	{
		if (!(stack_a->num < stack_a->next->num))
			return (0);
		stack_a = stack_a->next;
	}
	return (1);
}
