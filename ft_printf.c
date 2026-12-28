/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 13:06:02 by ailopez           #+#    #+#             */
/*   Updated: 2026/12/28 12:34:14 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

static int	ft_formats(char specifier, va_list *vargs)
{
	if (specifier == 'c')
		return (ft_putchar(va_arg(*vargs, int)));
	else if (specifier == 's')
		return (ft_putstr(va_arg(*vargs, char *)));
	else if (specifier == 'd' || specifier == 'i')
		return (ft_putnbr_len(va_arg(*vargs, int)));
	else if (specifier == 'p')
		return (ft_print_ptr((unsigned long long)va_arg(*vargs, void *)));
	else if (specifier == '%')
		return (ft_putchar('%'));
	else if (specifier == 'u')
		return (ft_unsing_deci(va_arg(*vargs, unsigned int)));
	else if (specifier == 'x')
		return (ft_unsig_hexa(va_arg(*vargs, unsigned int),
				"0123456789abcdef"));
	else if (specifier == 'X')
		return (ft_unsig_hexa(va_arg(*vargs, unsigned int),
				"0123456789ABCDEF"));
	return (0);
}

static int	ft_handle_format(char const *format, int *i, va_list *vargs)
{
	if (!format[*i + 1])
		return (0);
	(*i)++;
	if (format[*i] == '%')
		return (ft_putchar('%'));
	return (ft_formats(format[*i], vargs));
}

int	ft_printf(char const *format, ...)
{
	int		i;
	int		count;
	va_list	vargs;

	if (!format)
		return (-1);
	va_start(vargs, format);
	i = 0;
	count = 0;
	while (format[i])
	{
		if (format[i] == '%')
			count += ft_handle_format(format, &i, &vargs);
		else
			count += ft_putchar(format[i]);
		i++;
	}
	va_end(vargs);
	return (count);
}
