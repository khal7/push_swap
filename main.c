/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/13 09:08:55 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/13 15:35:05 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

/*	
int main(int ac, char **av)
{
	t_list	*head;

	head = stack_a(ac, av);
	if (!head)
		return (0);
	while (head)
	{
		printf("%d\n", head->num);
		head = head->next;
	}
}
*/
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
