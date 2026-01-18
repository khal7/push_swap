/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize_bonus.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 11:07:11 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/17 16:20:45 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_lstsize(t_list *lst)
{
	int	len;

	len = 0;
	if (!lst)
		return (0);
	while (lst)
	{
		len++;
		lst = lst->next;
	}
	return (len);
}
/*
int main()
{
	char c = 'a';
	t_list *start;
	t_list *head;
	char *p = ft_calloc(1, sizeof(char));
	*p = c;
	head = ft_lstnew(p);
	c++;
	start = head;
	while (c < 'd')
	{
		p = ft_calloc(1, sizeof(char));
		*p = c;
		head->next = ft_lstnew(p);
		head = head->next;
		c++;
	}
	printf("bro: %d\n", ft_lstsize(start));
	while (start)
	{
		char *p = (char *)start->content;
		printf("%c\n", *p);
		start = start->next;
	}
}*/
