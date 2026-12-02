/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/23 08:47:12 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 16:11:26 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Converts a lowercase letter to uppercase.
If c is not a lowercase letter, returns c unchanged.
*/
int	ft_toupper(int c)
{
	if (c >= 'a' && c <= 'z')
		c -= 32;
	return (c);
}
/*
#include <stdio.h>
#include <ctype.h>
int main(void)
{
	char c;
	c = 'a'; 
	c = toupper(c);
	printf("toupper(a) : %c\n", c);
	c = ft_toupper(c); 
	printf("ft_toupper(a) : %c\n", c);
	return (0);
}*/
