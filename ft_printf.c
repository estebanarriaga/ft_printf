/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:46:15 by estarria          #+#    #+#             */
/*   Updated: 2025/12/03 15:16:25 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

// • %c Prints a single character.
// • %s Prints a string (as defined by the common C convention).
// • %p The void * pointer argument has to be printed in hexadecimal format.
// • %d Prints a decimal (base 10) number.
// • %i Prints an integer in base 10.
// • %u Prints an unsigned decimal (base 10) number.
// • %x Prints a number in hexadecimal (base 16) lowercase format.
// • %X Prints a number in hexadecimal (base 16) uppercase format.
// • %% Prints a percent sign.
static unsigned int ft_print_variable(char c, va_list ap)
{
	if (c == 'c')
		return (ft_putcharl(va_arg(ap, int)));
	else if (c == 's')
		return (ft_putstrl(va_arg(ap, char *)));
	else if (c == 'p')
		return (ft_putptrl(va_arg(ap, unsigned long)));
	else if (c == 'd')
		return (ft_putnbrl_base(ap, BASE_DECIMAL));
	else if (c == 'i')
		return (ft_putnbrl_base(ap, TYPE_INT));
	else if (c == 'u')
		return (ft_putnbrl_base(ap, TYPE_UINT));
	else if (c == 'x')
		return (ft_putnbrl_base(ap, HEX_LOWER));
	else if (c == 'X')
		return (ft_putnbrl_base(ap, HEX_UPPER));
	else if (c == '%')
		return (write(1, &c, 1));
	return (-1);
}

int ft_printf(const char *s, ...)
{
	va_list	ap;
	int		i;
	int		counter;

	if (s == NULL)
		return (-1);
	va_start(ap, s);
	counter = 0;
	i = 0;
	while (s[i] != 0)
	{
		if (s[i] == '%')
		{
			counter += ft_print_variable(s[i + 1], ap);
			i ++;
		}
		else
			counter += write(1, &s[i], 1);
		i++;
	}
	va_end(ap);
	return (counter);
}
