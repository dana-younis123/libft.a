/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:54:25 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:48:08 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Checks if c is an ASCII character (0-127).
Returns 1 if yes, otherwise returns 0.
*/
int	ft_isascii(int c)
{
	return (c >= 0 && c <= 127);
}
/*
#include <stdio.h>
int main (void)
{
 int c;
 c = 'a';
 printf("is ascii ?%d\n ", ft_isascii (c));
}
*/
