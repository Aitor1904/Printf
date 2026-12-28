/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsig_hexa.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 15:32:16 by ailopez           #+#    #+#             */
/*   Updated: 2026/12/28 12:40:06 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_unsig_hexa(unsigned long long n, char *base)
{
	int	i;

	i = 0;
	if (n >= 16)
		i += ft_unsig_hexa(n / 16, base);
	i++;
	ft_putchar(base[n % 16]);
	return (i);
}
