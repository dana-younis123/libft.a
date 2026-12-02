/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 17:45:05 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:55:02 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Converts an integer into a string.
Allocates memory for the new string.
Adds a minus sign if the number is negative.
Adds '\0' at the end.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
static int	count_len(long n)
{
	int	len;

	len = 0;
	if (n < 0)
		len++;
	n = -n;
	if (n == 0)
	{
		len = 1;
		return (len);
	}
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char		*str;
	long		nb;
	int			len;

	nb = n;
	len = (count_len(nb));
	str = malloc ((len + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	if (nb < 0)
		nb = -nb;
	str[len] = '\0';
	while (len != 0)
	{
		len--;
		str[len] = (nb % 10) + '0';
		nb = nb / 10;
	}
	if (n < 0)
		str[0] = '-';
	return (str);
}
/*
int	main(void)
{
	char *str;
	str = ft_itoa(-2147483648);
printf("%s\n", str);
}*/
