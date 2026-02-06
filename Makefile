# **************************************************************************** #
#                                                                              #
#                                                         :::      ::::::::    #
#    Makefile                                           :+:      :+:    :+:    #
#                                                     +:+ +:+         +:+      #
#    By: khabouou <marvin@42.fr>                    +#+  +:+       +#+         #
#                                                 +#+#+#+#+#+   +#+            #
#    Created: 2026/01/17 08:27:13 by khabouou          #+#    #+#              #
#    Updated: 2026/02/05 09:28:27 by khabouou         ###   ########.fr        #
#                                                                              #
# **************************************************************************** #

CC= cc
FLAGS= -Wall -Werror -Wextra
NAME = push_swap
SRCS= arg_prep.c ft_lstsize_bonus.c ft_lstadd_back_bonus.c ft_split.c indexing.c pb.c rra.c sa.c \
      check_duplicat.c helper.c ft_lstadd_front_bonus.c ft_strdup.c lstnew.c rrb.c sb.c \
      tiny_b_rotation.c check_sorted_list.c sort_five.c ft_atoi.c sort_three.c ft_lstclear_bonus.c ft_strjoin.c ra.c rr.c ss.c \
	ft_isdigit.c pb_to_a.c ft_lstlast_bonus.c ft_strlen.c pa.c rb.c rrr.c stack_a.c count_moves.c main.c


OBJS= $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(FLAGS) $^ -o $(NAME)
%.o: %.c push_swap.h
	$(CC) $(FLAGS) $< -c 
clean:
	rm -f $(OBJS)

re: fclean all

fclean: clean
	rm -rf $(NAME) $(OBJS)

.PHONY: all clean re bonus

