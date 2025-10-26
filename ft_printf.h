/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 10:16:35 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/11 13:12:38 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdlib.h>
# include <unistd.h>
# include <stdarg.h>

int	ft_printf(const char *str, ...);
int	ft_putnbr(int n);
int	ft_putunbr(unsigned int n);
int	ft_putptr(void *p);
int	ft_puthex(unsigned int n, char *charset);
int	ft_putstr(char const *p);
int	ft_putchr(const char c);

#endif