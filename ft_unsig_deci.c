/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_unsig_deci.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ailopez <ailopez@student.42urduliz.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 13:56:42 by ailopez           #+#    #+#             */
/*   Updated: 2026/11/02 16:27:49 by ailopez          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libftprintf.h"

int	ft_unsing_deci(unsigned int n)
{
	char	num;
	int		i;

	i = 0;
	if (n >= 10)
		i += ft_unsing_deci(n / 10);
	i++;
	num = (n % 10) + '0';
	write (1, &num, 1);
	return (i);
}
