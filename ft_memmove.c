/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 14:18:06 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:01:23 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Copies n bytes from src to dest.
If dest is before src, we copy from beginning to end.
If dest is after src, we copy from end to beginning.
If both addresses are equal, both conditions are false.
This avoids losing the original data during copying.
Returns a pointer to dest.
*/
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t		i;
	char		*dest1;
	const char	*src1;

	dest1 = (char *)dest;
	src1 = (const char *)src;
	i = 0;
	if (dest1 < src1)
	{
		while (i < n)
		{
			dest1[i] = src1[i];
			i++;
		}
	}
	if (dest1 > src1)
	{
		while (n > 0)
		{
			n--;
			dest1[n] = src1[n];
		}
	}
	return ((void *)(dest1));
}
/*
#include <string.h>
#include <stdio.h>
int main (void)
{
char dest[10];
const char src[] = "abcde";
memmove(dest, src, 2);
printf("memmove: %s\n", dest);
ft_memmove(dest, src, 2);
printf("ft_memmove: %s\n", dest); 
}*/
