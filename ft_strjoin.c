/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:27:30 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:47:52 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Allocates memory for a new string s.
Joins s1 and s2 into one string.
Adds '\0' at the end.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
char	*ft_strjoin(char const *s1, char const *s2)
{
	char		*s;
	size_t		len1;
	size_t		len2;
	size_t		i;

	len1 = ft_strlen(s1);
	len2 = ft_strlen(s2);
	i = 0;
	s = malloc((len1 + len2 + 1) * sizeof(char));
	if (s == NULL)
		return (NULL);
	while (i < len1 + len2)
	{
		if (i < len1)
			s[i] = s1[i];
		else
			s[i] = s2[i - len1];
		i++;
	}
	s[i] = '\0';
	return (s);
}
/*
#include <stdio.h>
int main(void)
{
char *s;
s = ft_strjoin("42 ", "Berlin");
printf("%s\n", s);
}
*/
