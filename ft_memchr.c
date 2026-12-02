/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 13:05:18 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:24:23 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Searches for the first occurrence of c in the first n bytes.
Returns a pointer to the matching byte if found.
Otherwise returns NULL.
*/
void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*str;
	unsigned char		x;

	i = 0;
	str = s;
	x = (unsigned char)c;
	while (i < n)
	{
		if (str[i] == x)
			return ((void *)(str + i));
		i++;
	}
	return (0);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	char s[] = {'\0', 'a', 'b' };
	printf("memchr :%d\n",(char *)(memchr(s,'b', 3)) == &s[2]);
	printf("ft_memchr :%d\n",(char *)(ft_memchr(s ,'b', 3)) == &s[2]);
	printf("memchr :%d\n",(char *)(memchr(s,'\0', 3)) == &s[0]);
        printf("ft_memchr :%d\n",(char *)(ft_memchr(s ,'\0', 3)) == &s[0]);
	printf("memchr :%d\n",(char *)(memchr(s,' ', 3)) == NULL);
        printf("ft_memchr :%d\n",(char *)(ft_memchr(s ,' ', 3)) == NULL);
	return (0);
}
*/
