/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 18:04:47 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:57:24 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Allocates memory for a new string.
Applies function f to each character using its index.
Stores the result in the new string.
Adds '\0' at the end.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*str;

	str = malloc((ft_strlen(s) + 1) * sizeof(char));
	if (str == NULL)
		return (NULL);
	i = 0;
	while (s[i] != '\0')
	{
		str[i] = f(i, s[i]);
		i++;
	}
	str[i] = '\0';
	return (str);
}
/*
char f(unsigned int i, char c)
{
	printf("%u %c\n", i, c);
	return (c);
}
int main(void)
{
	char	*s;
	s = ft_strmapi("abc", f);
	printf("%s\n", s);
	free(s);
}
*/	
