/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 12:55:43 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:52:42 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
/*
Fills the first n bytes of memory with the value c.
Returns a pointer to the original memory area.
*/
void	*ft_memset(void *s, int c, size_t n)
{
	size_t			i;
	unsigned char	*p;

	i = 0;
	p = s;
	while (i < n)
	{
		p[i] = c; 
		i++; 
	}
	return (s);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
char str[] = "abcd";
 memset(str,'a', 3);
	printf("memst: %s\n",str);
	ft_memset(str,'a', 3);
	 printf("ft_memset: %s\n",str);
	return (0);
}
*/
