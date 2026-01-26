/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sb.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 09:23:57 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/25 11:34:35 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sb(t_list **head)
{
	t_list	*tmp;
	t_list	*tmp1;

	if (!(*head)->next)
		return ;
	tmp = (*head);
	tmp1 = (*head)->next;
	*head = tmp1;
	tmp->next = tmp1->next;
	tmp1->next = tmp;
	write(1, "sb\n", 3);
}
