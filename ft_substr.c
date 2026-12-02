/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 10:26:04 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:42:35 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Creates a new substring from s, starting at index start.
Copies up to len characters.
If start is outside the string, returns an empty string.
Adds '\0' at the end of the new string.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*sub;
	size_t	i;
	size_t	j;

	i = 0;
	j = 0;
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s) - start)
		len = ft_strlen(s) - start;
	sub = malloc((len + 1) * sizeof(char));
	if (sub == NULL)
		return (NULL);
	ft_strlcpy(sub, s + start, len + 1);
	return (sub);
}
/*
#include <stdio.h>

int main (void)
{
	char s[] = "42 Berlin";
	char *sub = ft_substr(s, 3, 6);
	  printf("sub : %s\n", sub);
	  free(sub);
}
*/
