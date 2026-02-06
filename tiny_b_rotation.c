/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tiny_b_rotation.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 08:14:23 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/27 08:24:48 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotat_b(t_list **stack_b, int start, int end)
{
	if (!*stack_b)
		return (0);
	if ((*stack_b)->index >= start + (end - start + 1) / 2)
		return (1);
	return (0);
}
