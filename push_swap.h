/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 18:14:02 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/26 10:59:59 by khabouou         ###   ########.fr       */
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
	int				index;
	struct s_list	*next;
}	t_list;
int		check_sorted(t_list *stack_a);
void	helper(int *start, int *end, int *chunk_sz, int *list_size);
void	apply_operation_on_a(t_list **head, int operation);
void	sort_five(t_list **stack_a, t_list **stack_b);
void	apply_operation_on_b(t_list **head, int operation);
int		rotat_b(t_list **stack_b, int start, int end);
int		count_move(t_list *stack_b, int lst_size);
void	apply_operation(t_list **head, int operation);
void	cost_calc(int *cost, int lst_size, int i);
int		check_op(t_list *head, int best_position, int lst_size);
void	cal_cost(int *best_position, int *new_cost, int cost, int start_index);
void	push_back_to_a(t_list **stack_a, t_list **stack_b);
void	sort_three(t_list **head);
int		check_op(t_list *head, int best_position, int lst_size);
t_list	*ft_lstlast(t_list *lst);
int		ft_lstsize(t_list *lst);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstadd_back(t_list **lst, t_list *new);
int		ft_isdigit(int c);
int		ft_strlen(const char *s);
int		ft_atoi(const char *nptr, int *flag);
int		check_dup(t_list *head);
void	ft_lstclear(t_list **lst);
t_list	*new_node(void);
void	giving_index(t_list *head);
void	sa(t_list **head);
char	*ft_strjoin(char const *s1, char const *s2);
char	*ft_strdup(const char *s);
t_list	*stack_a(int ac, char **av, t_list *head, t_list *save_head);
char	**ft_split(char const *s, char c);
char	**args(int ac, char **av);
void	pa(t_list **stack_a, t_list **stack_b);
void	pb(t_list **stack_b, t_list **stack_a);
void	ra(t_list **stack_a);
void	rb(t_list **stack_b);
void	rra(t_list **stack_a);
void	rrb(t_list **stack_b);
void	rr(t_list **stack_a, t_list **stack_b);
void	rrr(t_list **stack_a, t_list **stack_b);
void	sa(t_list **head);
void	sb(t_list **head);
void	ss(t_list **stack_a, t_list **stack_b);
int		count_moves(t_list *head, int start_index, int end_index, int lst_size);

#endif
