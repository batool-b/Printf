/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: balbaras <balbaras@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 15:58:11 by balbaras          #+#    #+#             */
/*   Updated: 2026/10/18 14:13:45 by balbaras         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_putnbr(int c)
{
	char	n;
	long	num;
	int		count;

	num = c;
	count = 0;
	if (num < 0)
	{
		count += write(1, "-", 1);
		num = -num;
	}
	if (num > 9)
		count += ft_putnbr(num / 10);
	n = num % 10 + '0';
	count += write(1, &n, 1);
	return (count);
}
