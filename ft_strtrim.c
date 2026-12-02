/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 14:03:02 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:50:18 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Removes characters from set at the beginning and end of s1.
Allocates memory for the new string.
Returns a pointer to the new string.
If allocation fails, returns NULL.
*/
char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	len;

	i = 0;
	len = ft_strlen(s1);
	while (i < len && ft_strchr(set, s1[i]) != 0)
		i++;
	while (len > i && ft_strchr(set, s1[len - 1]) != 0)
		len--;
	return (ft_substr(s1, i, len - i));
}
/*
int main(void)
{
	char *s;
	s = ft_strtrim("xx42xBerlinxx", "x");
	if (s == NULL)
		return(1);
	printf("%s\n", s);
	free (s);
	return (0);
}*/
