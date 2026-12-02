/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 17:13:16 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 15:46:50 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Checks if c is an alphabetic character or a digit.
Returns 1 if yes, otherwise returns 0.
*/
int	ft_isalnum(int c)
{
	return (ft_isalpha(c) || ft_isdigit(c));
}
/*
#include <stdio.h>
int main (void)
{
int c;
c ='0'; 
printf("is alpha or digit ? %d\n", ft_isalnum(c));
}
*/
