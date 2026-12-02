/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 09:09:49 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:13:37 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Converts an uppercase letter to lowercase.
If c is not an uppercase letter, returns c unchanged.
*/
int	ft_tolower(int c)
{
	if (c >= 'A' && c <= 'Z')
		c += 32;
	return (c); 
}
/*
#include <ctype.h>
#include <stdio.h>
int main (void)
{
	char c;
	c = 'A';
	c = tolower(c);
	printf("tolower('A'):%c\n", c);
	c = ft_tolower(c);
	printf("ft_tolower('A') : %c\n", c);
       return (0);	
}*/
