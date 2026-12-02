/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dyounis <dyounis@student.42berlin.de>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 16:59:49 by dyounis           #+#    #+#             */
/*   Updated: 2026/12/02 17:04:01 by dyounis          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"
/*
Writes the integer n to the given file descriptor (fd).
Handles positive and negative numbers.
Does not return anything.
*/
void	ft_putnbr_fd(int n, int fd)
{
	long	nbr;

	nbr = n;
	if (nbr < 0)
	{
		write (fd, "-", 1);
		nbr = -nbr;
	}
	if (nbr > 9)
		ft_putnbr_fd ((nbr / 10), fd);
	write (fd, &"0123456789"[nbr % 10], 1);
}
/*
int main(void)
{
	ft_putnbr_fd(-15, 1);
}*/
