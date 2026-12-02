/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 19:12:02 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:59:07 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Applies function f to each character using its index and address.
Works on the original string.
Does not allocate new memory.
Does not return anything.
*/
void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	while (s[i] != '\0')
	{
		f(i, &s[i]);
		i++;
	}
}
/*
void	f1(unsigned int i, char* c)
{
	printf("%u %c\n", i, *c);
	*c = 'X';
}
int main(void)
{
	char	s[] = "abc";
	ft_striteri(s, f1);
	printf("%s\n", s);
	return (0);
}*/
