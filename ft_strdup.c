/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/24 09:55:18 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:39:47 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Allocates memory for a copy of the string.
Copies all characters including '\0'.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
char	*ft_strdup(const char *s)
{
	char	*sdup;
	int		i;
	int		len;

	i = 0;
	len = ft_strlen(s);
	sdup = malloc ((len + 1) * sizeof(char));
	if (sdup == NULL)
		return (NULL); 
	while (s[i] != '\0')
	{
		sdup[i] = (char) s[i];
		i++;
	}
	sdup[i] = '\0';
	return ((char *)(sdup));
}
/*
#include <string.h>
#include <stdio.h>
int main(void)
{
	const char s[] = "abcd";
		
	printf("strdup : %s\n", strdup(s));
	printf("ft_strdup : %s\n", ft_strdup(s));
}
*/
