/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front_bonus.c                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 09:21:11 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/16 19:59:10 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	if (!lst || !new)
		return ;
	new->next = *lst;
	*lst = new;
}
/*
int main()
{
	t_list *head;
	char a[] = "just count";
	t_list *new = ft_lstnew(a);
	int *p = ft_calloc(1, sizeof(int));
	if (!p)
		return (0);
	int i = 1;
	*p = i;

	head = ft_lstnew(p);
	t_list *tmp = head;
	i++;
	while (i <= 100)
	{
		p = ft_calloc(1, sizeof(int));
		if (!p)
			return (0);
		*p = i;
		head->next = ft_lstnew(p);
		head = head->next;
		i++;
	}
	t_list *cleaning = tmp;
//	ft_lstadd_front(&tmp, new);
//	printf("%s\n", (char *)tmp->content);
//	cleaning = tmp->next;
//	free(tmp);
//	tmp = cleaning;
	while (tmp)
	{
		printf("%d\n", *(int *)tmp->content);
		free(tmp->content);
		cleaning = tmp->next;
		free(tmp);
		tmp = cleaning;
	}
}
*/
