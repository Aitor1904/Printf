/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:06:02 by ailopez           #+#    #+#             */
/*   Updated: 2026/11/02 15:29:05 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static int	ft_formats(char specifier, va_list vargs)
{
	char	jc;
	char	*js;

	if (specifier == 'c')
	{
		jc = va_arg(vargs, int);
		ft_putchar(jc);
		return (1);
	}
	else if (specifier == 's')
	{
		js = va_arg(vargs, char *);
		return (ft_putstr(js));
	}
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_len(va_arg(vargs, int)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	else if (specifier == 'u')
		return (ft_unsing_udeci(va_arg(vargs, unsigned int)));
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
