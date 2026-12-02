/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/20 13:25:26 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:56:39 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Copies n bytes from src to dest.
Returns a pointer to dest.
Memory areas must not overlap (share the same memory bytes).
*/
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t				i;
	unsigned char		*dest1;
	const unsigned char	*src1;

	i = 0;
	dest1 = dest;
	src1 = src;
	if (dest == NULL && src == NULL)
		return (NULL);
	while (i < n)
	{
		dest1[i] = src1[i];
		i++;
	}
	return (dest);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
char src[] = "abcd";
char dest[9]; 
memcpy(dest,src, 5);
ft_memcpy(dest,src,5);

printf("memcpy, dest:%s\n", dest);
printf("ft_memcpy, dest: %s\n", dest);

return (0);
}
*/
