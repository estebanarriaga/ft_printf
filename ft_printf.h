/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: estarria <estarria@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/21 15:46:18 by estarria          #+#    #+#             */
/*   Updated: 2026/01/07 13:15:33 by estarria         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H 1

# include "libft/libft.h"
# include <unistd.h>
# include <stdarg.h>

# define TYPE_UINT	1
# define TYPE_INT	0

# define BASE_OCTAL	8
# define BASE_DECIMAL	10

# define HEX_LOWER	16
# define HEX_UPPER	17

/* The ft_printf() function produces output
 * according to a format as described below. The function ft_printf()
 * writes output to stdout, the standard output stream;
 * 
 * The following conversions are allowed for the ft_printf():
 * 
 * - `%c` Prints a single character.
 * 
 * - `%s` Prints a string (as defined by the common C convention).
 * 
 * - `%p` The void * pointer argument has to be printed in hexadecimal format.
 * 
 * - `%d` Prints a decimal (base 10) number.
 * 
 * - `%i` Prints an integer in base 10.
 * 
 * - `%u` Prints an unsigned decimal (base 10) number.
 * 
 * - `%x` Prints a number in hexadecimal (base 16) lowercase format.
 * 
 * - `%X` Prints a number in hexadecimal (base 16) uppercase format.
 * 
 * - `%%` Prints a percent sign.
 * 
 * @returns Upon successful return, these functions return the
 * number of characters printed (excluding the null byte used to end
 * output to strings).
 * 
 * If an output error is encountered, a negative value is returned. */
int				ft_printf(const char *s, ...);

/* The ft_putnbrl_base() function helper manages all number formats
 * (%u, %x, %X, %d, %i).
 * @returns the lenght of the written string. */
unsigned int	ft_putnbrl_base(va_list ap, int base);

/* The ft_putcharl() helper function writes a character (%c).
 * @returns the lenght of the written character (1). */
unsigned int	ft_putcharl(char c);

/* The ft_putptrl() helper function writes a void * (%p)
 * in hexadecimal form.
 * @returns the lenght of the written string. */
unsigned int	ft_putptrl(uintptr_t ptr);

/* The ft_putstrl() helper function writes a string (%s).
 * @returns the lenght of the written string. */
unsigned int	ft_putstrl(char *s);

#endif