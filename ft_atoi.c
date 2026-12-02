/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:13:06 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:28:36 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Converts a string to an integer.
Skips whitespace at the beginning.
Checks for a positive or negative sign.
Converts digits until a not digit character is found.
Returns the converted integer.
*/
int	ft_atoi(const char *nptr)
{
	long	r;
	long	i;
	long	s;

	i = 0;
	s = 1;
	r = 0;
	while (nptr[i] == 32 || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			s = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		r = 10 * r + nptr[i] - '0';
		i++;
	}
	return (r * s);
}
/*
#include <stdlib.h>
#include <stdio.h>
int main(void)
{
const char nptr[] = "-+123ab4 v";
atoi(nptr); 
printf("atoi :%d\n", atoi(nptr));
printf("ft_atou :%d\n", ft_atoi(nptr));
}*/
