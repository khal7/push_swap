/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   indexing.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 08:25:48 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/16 15:45:26 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	giving_index(t_list *head)
{
	int		tmp;
	t_list	*sv_head;
	t_list	*save_head;

	save_head = head;
	while (head)
	{
		head->index = 0;
		tmp = head->num;
		sv_head = save_head;
		while (sv_head)
		{
			if (tmp > sv_head->num)
				head->index++;
			sv_head = sv_head->next;
		}
		head = head->next;
	}
}
