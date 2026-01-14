/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 18:14:02 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/14 17:01:18 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_list
{
	int				num;
	struct s_list	*next;
}	t_list;

int     check_dup(t_list *head);
void	ft_lstclear(t_list **lst);
char	**args(int ac, char **av);
t_list	*new_node(void);
char	*ft_strjoin(char const *s1, char const *s2);
int		ft_strlen(const char *s);
int		ft_atoi(const char *nptr);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *s);
int	ft_isdigit(int c);
t_list  *stack_a(int ac, char **av);


#endif
