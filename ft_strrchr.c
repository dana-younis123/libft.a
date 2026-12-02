/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 10:38:59 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:20:23 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "libft.h"
/*
Searches for the last occurrence of c in the string.
Returns the address of the last matching character.
If c is not found, returns NULL.
*/
char	*ft_strrchr(const char *s, int c)
{
	int	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	while (i > 0 && s[i] != (char)c)
		i--;
	if (s[i] == (char)c)
		return ((char *)(s + i));
	return (0);
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
char s[] = "abcdcfg";
int c = 'c'; 
printf("strrchr:%s\n", strrchr ( s,c));
printf("ft_strrchr:%s\n", ft_strrchr ( s,c));
printf("strrchr:%d\n", strrchr ( s,c) == NULL);
printf("ft_strrchr:%d\n", ft_strrchr ( s,c) == NULL);
printf("strrchr:%s\n", strrchr ( s, 256));
printf("ft_strrchr:%s\n", ft_strrchr ( s, 256));
}
*/
