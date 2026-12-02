/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 14:20:14 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:27:00 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Searches for the first occurrence of a substring
within the first n characters of the string.
Returns a pointer to the beginning of the substring if found.
If the substring is empty, returns the original string.
Otherwise returns NULL.
*/
char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	j = 0;
	i = 0;
	if (little[i] == '\0')
		return ((char *)(big));
	while (i + j < len && big[j] != '\0')
	{
		i = 0;
		while (little[i] == big[j + i] && little[i] != '\0' && i + j < len)
			i++;
		if (little[i] == '\0')
			return ((char *)(big + j));
		j++;
	}
	return (NULL);
}
/*
#include <bsd/string.h>
#include <stdio.h>

int main(void)
{
const char *largestring = "Foo Bcar Baiz";
const char *smallstring = "Bar";
char *ptr;

ptr = strnstr(largestring, smallstring, 15);
printf("strnstr: %s\n", ptr);
ptr = ft_strnstr(largestring, smallstring, 15);
printf("ft_strnstr: %s\n", ptr);
}*/
