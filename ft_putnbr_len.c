/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_len.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/31 14:09:00 by ailopez           #+#    #+#             */
/*   Updated: 2026/11/02 13:24:41 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_putnbr_len(int n)
{
	char	num;
	int		nb;
	int		i;

	nb = n;
	i = 0;
	if (n == -2147483648)
		return (ft_putstr("-2147483648"));
	if (n < 0)
	{
		write (1, "-", 1);
		i = 1;
		nb *= -1;
	}
	if (nb >= 10)
		i += ft_putnbr_len(nb / 10);
	i++;
	num = (nb % 10) + '0';
	write (1, &num, 1);
	return (i);
}
