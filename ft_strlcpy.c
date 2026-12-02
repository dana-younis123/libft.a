/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 12:22:18 by dyounis           #+#    #+#             */
/*   Updated: 2026/11/24 14:37:02 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Copies src to dest, up to size - 1 characters.
Adds '\0' at the end if size is greater than 0.
If size is 0, nothing is copied.
Returns the full length of src.
*/
size_t	ft_strlcpy(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	lensrc;

	i = 0;
	lensrc = ft_strlen(src);
	if (size == 0)
		return (lensrc);
	while (i < (size - 1) && i < lensrc)
	{
		dst[i] = src[i];
		i++;
	}
	dst[i] = '\0';
	return (lensrc);
}
/*
#include <bsd/string.h>
#include <stdio.h>
int main(void)
{
	char dst[6]; 
	char src[] = "abcd";
	
	strlcpy(dst,src,4 );
	printf("strlcpy: %s\n",dst);
	printf("strlcpy: %zu\n" , strlcpy(dst,src, 0));
	printf("strlcpy: %zu\n" , strlcpy(dst,src, 7));
	ft_strlcpy(dst,src, 4);
	printf("ft_strlcpy: %s\n",dst);
	printf("ft_strlcpy: %zu\n", ft_strlcpy(dst,src, 0));
	printf("ft_strlcpy: %zu\n", ft_strlcpy(dst,src, 7));
	return (0);
}*/
