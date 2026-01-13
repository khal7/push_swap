/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 10:23:01 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/12 16:54:37 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static size_t	count_word(const char *s, char delimiter)
{
	size_t		i;
	size_t		j;

	i = 0;
	j = 0;
	while (s[i])
	{
		if (s[i] == delimiter)
			while (s[i] && s[i] == delimiter)
				i++;
		else
		{
			while (s[i] && s[i] != delimiter)
				i++;
			j++;
		}
	}
	return (j);
}

static size_t	count_word_len(const char *s, char delimiter)
{
	size_t	len;
	size_t	i;

	i = 0;
	len = 0;
	while (s[i] && s[i] == delimiter)
		i++;
	while (s[i])
	{
		if (s[i] == delimiter)
			return (len);
		len++;
		i++;
	}
	return (len);
}

static void	pass_delimiter(const char **s, char c)
{
	while (**s && **s == c)
		(*s)++;
}

static char	**freeing(char **s, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		free(s[i]);
		i++;
	}
	free(s);
	return (NULL);
}

char	**ft_split(char const *s, char c)
{
	size_t		word_count;
	char		**av;

	unsigned long (i), (j);
	if (!s)
		return (NULL);
	word_count = count_word(s, c);
	av = malloc((word_count + 1) * sizeof(char *));
	if (!av)
		return (NULL);
	j = 0;
	while (j < word_count)
	{
		av[j] = malloc((count_word_len(s, c) + 1) * sizeof(char));
		if (!av[j])
			return (freeing(av, j));
		pass_delimiter(&s, c);
		i = 0;
		while (*s && *s != c)
			av[j][i++] = *s++;
		av[j++][i] = 0;
		pass_delimiter(&s, c);
	}
	av[j] = NULL;
	return (av);
}
/*
int main(void)
{

	char **av; 
	char **tmp = ft_split("   hello    world   yeah   ", ' ');
	char **s = tmp;
	 for (av = tmp;*av != NULL;av++)
	 	printf("%s\n", *av);
	 while (*tmp)
	 	free(*tmp++);
	 free(s);
}
*/
