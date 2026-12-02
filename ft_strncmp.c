/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strncmp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 11:26:51 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:21:54 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Compares up to n characters of two strings.
Returns 0 if they are equal.
Returns a negative or positive value if they are different.
*/
int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	i = 0;
	while (i < n)
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		if (s1[i] == '\0')
			return (0);
		i++;
	}
	return (0);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char s1[] = "abcd";
	char s3[] = "abcd";
	printf("strncmp:%d\n",strncmp( s1, s3, 5));
	printf("ft_strncmp:%d\n",ft_strncmp( s1, s3, 5));
}*/
