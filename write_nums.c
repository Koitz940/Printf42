/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   write_nums.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 10:23:01 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/09/22 19:16:33 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr(int n)
{
	long	m;
	char	c;
	int		size;

	m = n;
	size = 0;
	if (m < 0)
	{
		m = -m;
		size += write(1, "-", 1);
	}
	if (m > 9)
		size += ft_putnbr(m / 10);
	c = m % 10 + '0';
	return (size + write(1, &c, 1));
}

int	ft_putunbr(unsigned int n)
{
	char	c;
	int		size;

	size = 0;
	if (n > 9)
		size += ft_putunbr(n / 10);
	c = n % 10 + '0';
	return (size + write(1, &c, 1));
}

static int	ft_puthexptr(size_t n, char *charset)
{
	int	size;

	size = 0;
	if (n > 16)
		size += ft_puthexptr(n / 16, charset);
	return (size + write(1, charset + n % 16, 1));
}

int	ft_putptr(void *p)
{
	if (!p)
		return (write(1, "(nil)", 5));
	return (write(1, "0x", 2) + ft_puthexptr((size_t)p, "0123456789abcdef"));
}

int	ft_puthex(unsigned int n, char *charset)
{
	int	size;

	size = 0;
	if (n > 15)
		size += ft_puthex(n / 16, charset);
	return (size + write(1, charset + n % 16, 1));
}
