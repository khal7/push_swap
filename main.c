/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/14 17:11:51 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int main(int ac, char **av)
{
	t_list	*head;
	t_list	*save_head;

	head = stack_a(ac, av);
	save_head = head;
	if (!head || check_dup(head))
		return (ft_lstclear(&head), 0);
	while (head)
	{
		printf("%d\n", head->num);
		head = head->next;
	}
	ft_lstclear(&save_head);
}
/*	
int main(int ac, char **av)
{
	char **ar = args(ac, av);
	if (!ar)
		return (0);
	char **f = ar;
	while (*ar)
	{
		printf("%s\n", *ar);
		free(*ar);
		ar++;
	}
	free(f);

}
*/
