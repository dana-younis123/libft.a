/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:30:15 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:18:47 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Searches for the first occurrence of c in the string.
Stops when c is found or the end of the string is reached.
If s[i] equals c, returns its address.
Otherwise returns NULL.
*/
char	*ft_strchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] && s[i] != (char)c)
		i++; 
	if (s[i] == (char)c)
		return ((char *)(s + i));
	return (0); 
}
/*
#include <stdio.h>
#include <string.h>
int main (void)
{
char s[] = "abc";
int c = 'b';
printf("strchr:%s\n", strchr(s,'\0'));
printf("ft_strchr:%s\n", ft_strchr(s,'\0'));
printf("strchr:%s\n", strchr(s,11));
printf("ft_strchr:%s\n", ft_strchr(s,11));
printf("ft_strchr:%d\n", strchr(s,256) == NULL);
printf("ft_strchr:%d\n", ft_strchr(s,256) == NULL);
return (0);
}*/
