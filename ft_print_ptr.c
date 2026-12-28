/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_ptr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 12:23:38 by ailopez           #+#    #+#             */
/*   Updated: 2026/12/28 12:23:49 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_print_ptr(unsigned long long addr)
{
	int	len;

	if (!addr)
		return (ft_putstr("(nil)"));
	len = ft_putstr("0x");
	len += ft_unsig_hexa(addr, "0123456789abcdef");
	return (len);
}
