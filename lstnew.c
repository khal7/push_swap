/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   lstnew.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 08:21:46 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/16 09:09:34 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*new_node(void)
{
	t_list	*list;

	list = malloc(1 * sizeof(t_list));
	if (!list)
		return (NULL);
	list->index = 0;
	list->next = NULL;
	return (list);
}
