/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:06:02 by ailopez           #+#    #+#             */
/*   Updated: 2026/11/02 19:49:01 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static int	ft_formats(char specifier, va_list vargs)
{
	if (specifier == 'c')
		ft_putchar(va_arg(vargs, int));
	else if (specifier == 's')
		return (ft_putstr(va_arg(vargs, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_len(va_arg(vargs, int)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	else if (specifier == 'u')
		return (ft_unsing_deci(va_arg(vargs, unsigned int)));
	else if (specifier == 'x')
		return (ft_unsig_hexa(va_arg(vargs, unsigned int), "0123456789abcdef"));
	else if (specifier == 'X')
		return (ft_unsig_hexa(va_arg(vargs, unsigned int), "0123456789ABCDEF"));
	return (0);
}

int	ft_printf(char const *format, ...)
{
	int		i;
	int		count;
	va_list	vargs;

	va_start(vargs, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			count += ft_formats(format[i + 1], vargs);
			i++;
		}
		else
		{
			write (1, &format[i], 1);
			count++;
		}
		i++;
	}
	va_end(vargs);
	return (count);
}
