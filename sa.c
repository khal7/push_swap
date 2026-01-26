/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sa.c                                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/16 09:23:57 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/25 11:35:18 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_list **head)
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
	write(1, "sa\n", 3);
}
