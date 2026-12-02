/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:37:04 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:25:44 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Compares the first n bytes of two memory areas.
Returns 0 if all compared bytes are equal.
Returns a negative or positive value if they are different.
*/
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	size_t				i;
	const unsigned char	*str1;
	const unsigned char	*str2;

	i = 0;
	str1 = s1;
	str2 = s2;
	while (i < n)
	{
		if (str1[i] != str2[i])
			return (str1[i] - str2[i]);
		i++;
	}
	return (0);
}
/*
int main(void)
{
	const char s1[] = "abc\0dfg";
	const char s2[] = "abc\0dkl";
	printf("ft_memcmp :%d\n", ft_memcmp(s1, s2, 7));
	printf("memcmp :%d\n", memcmp(s1, s2, 7));
	return (0);

}*/
