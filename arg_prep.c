/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   arg_prep.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 18:24:01 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/14 10:18:10 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_string_white_spaces(char *str)
{
	int	i;
	int	flag;

	i = 0;
	if (!str[0])
		return (1);
	while (str[i] == ' ')
	{
		i++;
		if (str[i] == 0)
			return (1);
	}
	i = 0;
	while (str[i])
	{
		if (str[i] != ' ' && !(str[i] >= '0' && str[i] <= '9')
			&& (!(str[i] == '-' && str[i] == '+') && !(str[i + 1] >= '0'
					&& str[i + 1] <= '9')) || ((str[i] >= '0' && str[i] <= '9')
				&& (str[i + 1] == '-' || str[i + 1] == '+')))
			return (1);
		if ((!(str[i] >= '0' && str[i] <= '9')) && str[i] != ' ' && str[i] != '+' && str[i] != '-')
			return (1);
		i++;
	}
	return (0);
}

char	*concat(int ac, char **av)
{
	int		i;
	char	*tmp;
	char	*tmp1;

	i = 1;
	while (i < ac)
	{
		if (check_string_white_spaces(av[i]))
		{
			write(1, "Error\n", 6);
			return (NULL);
		}
		i++;
	}
	i = 1;
	tmp1 = av[1];
	if (ac == 2)
		return (ft_strdup(av[1]));
	while (i < ac - 1)
	{
		tmp = ft_strjoin(tmp1, " ");
		if (i >= 2)
			free(tmp1);
		i++;
		tmp1 = ft_strjoin(tmp, av[i]);
		free(tmp);
	}
	return (tmp1);
}

char	**args(int ac, char **av)
{
	char	**ready_args;
	char	*line;

	if (ac <= 1)
		return (0);
	line = concat(ac, av);
	ready_args = ft_split(line , ' ');
	if (!ready_args)
		return (free(line), NULL);

	return (free(line), ready_args);
}
















