/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 14:38:50 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:09:48 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Adds src to the end of dest.
Copies only if there is enough space.
Leaves one byte for '\0'.
If size is less than or equal to dest length,
nothing is added.
Returns the length of src plus the initial length of dest
(or size if dest length is greater than size).
*/
size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	lendst;
	size_t	lensrc;

	i = 0;
	lendst = 0;
	lensrc = ft_strlen(src);
	if (size == 0)
		return (lensrc);
	while (lendst < size && dst[lendst] != '\0')
		lendst++;
	if (lendst == size)
		return (lensrc + size);
	while (i < (size - lendst - 1) && src[i] != '\0')
	{
		dst[lendst + i] = src[i]; 
		i++;
	}
	dst[lendst + i] = '\0';
	return (lendst + lensrc);
}
/*
#include <bsd/string.h>
#include <stdio.h>
int main(void)
{
char dst[7] = "ab";
char dst1[7] = "ab";
const char src[] = "cdefg";
const char src1[] = "cdefg";

strlcat(dst, src, 2);
printf("strlcat:%s\n", dst);
printf("strlcat:%ld\n", strlcat(dst, src, 2));

ft_strlcat(dst1, src1,2);
printf("ft_strlcat:%s\n",dst1);
printf("ft_strlcat:%ld\n", ft_strlcat(dst1, src1, 2));
}*/
