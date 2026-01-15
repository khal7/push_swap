/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: khabouou <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/15 10:29:18 by khabouou          #+#    #+#             */
/*   Updated: 2026/01/15 15:56:53 by khabouou         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_atoi(const char *nptr, int *flag)
{
	long	res;

	int (i), (sign);
	i = 0;
	sign = 1;
	res = 0;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (ft_isdigit(nptr[i]))
	{
		res = res * 10 + (nptr[i] - 48);
		if ((sign == 1 && res > 2147483647) || (sign == -1 && res > 2147483648))
		{
			*flag = 1;
			return (0);
		}
		i++;
	}
	return (res * sign);
}
/*
int main()
{
	printf("fake: %d\n", ft_atoi(NULL));
	printf("real: %d\n", atoi(NULL));
}
*/
