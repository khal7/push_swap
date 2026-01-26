/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   helper.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/26 10:52:16 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/26 10:54:43 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	helper(int *start, int *end, int *chunk_sz, int *list_size)
{
	*start = *end + 1;
	*end = *start + *chunk_sz - 1;
	if (*end > *list_size - 1)
		*end = *list_size - 1;
}
