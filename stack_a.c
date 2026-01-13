/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_a.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 08:18:18 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/13 08:51:46 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*stack_a(int ac, char **av)
{
	int	i;
	t_list	*head;

	head = new_node();

	i = 0;
	while (av[i])
	{
		head->num = ft_atoi(args(ac, av[i]);
