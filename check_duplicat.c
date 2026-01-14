/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_duplicat.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/14 11:06:18 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/14 17:02:23 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_dup(t_list *head)
{
	t_list	*sv_head;

	if (!head->next)
		return (0);
	while (head)
	{
		sv_head = head;
		while (sv_head)
		{
			sv_head = sv_head->next;
			if (!sv_head)
				break ;
			if (head->num == sv_head->num)
				return (1);
		}
		head = head->next;
	}
	return (0);
}


