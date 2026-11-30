/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthex.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: balbaras <balbaras@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/18 14:38:57 by balbaras          #+#    #+#             */
/*   Updated: 2026/10/24 11:19:57 by balbaras         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_puthex(unsigned long n, char format)
{
	char	*hex;
	int		count;

	count = 0;
	if (format == 'X')
		hex = "0123456789ABCDEF";
	else if (format == 'x')
		hex = "0123456789abcdef";
	else
		return (0);
	if (n >= 16)
		count += ft_puthex(n / 16, format);
	count += write(1, &hex[n % 16], 1);
	return (count);
}
