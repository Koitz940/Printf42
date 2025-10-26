/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gcassi-d <gcassi-d@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/22 10:52:42 by gcassi-d          #+#    #+#             */
/*   Updated: 2025/10/12 16:19:35 by gcassi-d         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	ft_write_any(const char c, va_list args)
{
	if (c == '%')
		return (write(1, &c, 1));
	else if (c == 'c')
		return (ft_putchr(va_arg(args, int)));
	else if (c == 'i' || c == 'd')
		return (ft_putnbr(va_arg(args, int)));
	else if (c == 's')
		return (ft_putstr(va_arg(args, const char *)));
	else if (c == 'p')
		return (ft_putptr(va_arg(args, void *)));
	else if (c == 'u')
		return (ft_putunbr(va_arg(args, unsigned int)));
	else if (c == 'x')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789abcdef"));
	else if (c == 'X')
		return (ft_puthex(va_arg(args, unsigned int), "0123456789ABCDEF"));
	return (0);
}

int	ft_printf(const char *str, ...)
{
	va_list	vars;
	size_t	i;
	int		size;

	if (!str)
		return (0);
	va_start(vars, str);
	i = 0;
	size = 0;
	while (str[i])
	{
		if (str[i] == '%')
			size += ft_write_any(str[i++ + 1], vars);
		else
		{
			size++;
			write(1, str + i, 1);
		}
		i++;
	}
	va_end(vars);
	return (size);
}

/* #include <stdio.h>

int main(void)
{
 int printf_value = 0;
 int ft_printf_value = 0;
 printf("\n********** THE PRINTF TRIALS **********\n");
 
 printf_value = printf("0. Preliminary tests: \n \
  Nórmâl text! :D ñu \n \
  \\ Escape \t text \n");
 ft_printf_value = ft_printf("   Preliminary tests: \n \
  Nórmâl text! :D ñu \n \
  \\ Escape \t text \n");
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 char c = 'a';
 printf_value = printf("1. Character: %c\n", c);
 ft_printf_value = ft_printf("   Character: %c\n", c);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);
 
 char *str = "Hello World";
 char *str2 = NULL;

 printf_value = printf("2. String: %s\n", str);
 ft_printf_value = ft_printf("   String: %s\n", str);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf_value = ft_printf("2.1. Void pointer: %s\n", str2);
 ft_printf_value = ft_printf("     Void pointer: %s\n", str2);
 printf("     Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 void *ptr = str;
 void *ptr2 = NULL;
  printf_value = printf("3. Pointer: %p\n", ptr);
 ft_printf_value = ft_printf("   Pointer: %p\n", ptr);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf_value = ft_printf("3.1. Void pointer: %p\n", ptr2);
 ft_printf_value = ft_printf("     Void pointer: %p\n", ptr2);
 printf("     Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 int n = -2147483648;
 printf_value = printf("4. Decimal: %d\n", n);
 ft_printf_value = ft_printf("   Decimal: %d\n", n);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf_value = printf("5. Integer = Decimal: %i\n", n);
 ft_printf_value = ft_printf("   Integer = Decimal: %i\n", n);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf_value = printf("6. Unsigned integer: %u\n", n);
 ft_printf_value = ft_printf("   Unsigned integer: %u\n", n);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 int hex = 16;
 printf_value = printf("7. Lower hexadecimal: %x\n", hex);
 ft_printf_value = ft_printf("   Lower hexadecimal: %x\n", hex);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf_value = printf("8. Upper hexadecimal: %X\n", hex); 
 ft_printf_value = ft_printf("   Lower hexadecimal: %X\n", hex);
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 
 printf_value = printf("9. Percentage: %%\n");
 ft_printf_value = ft_printf("   Percentage: %%\n");
 printf("   Exp: %d Rea: %d\n\n", printf_value, ft_printf_value);

 printf("******* END OF THE PRINTF TRIALS *******\n\n");
 printf("Independent testing area \n");

 printf("Characters: %c%c%c%c%s\n", 'a', 'b', 'c', 'd', "fjsladjf");
 ft_printf("Characters: %c%c%c%c%s\n", 'a', 'b', 'c', 'd', "fjsladjf");
 

 ft_printf("%v ", 12);
 return (0);
}
 */