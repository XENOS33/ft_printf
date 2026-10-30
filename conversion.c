/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   conversion.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 20:48:44 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/30 02:49:38 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

static int	p_char(int c)
{
	ft_putchar_fd(c, 1);
	return (1);
}

static int	p_str(char *s)
{
	if (!s)
		s = "(null)";
	ft_putstr_fd(s, 1);
	return (ft_strlen(s));
}

static int	p_nbr(int n)
{
	char	*str;
	int		len;

	str = ft_itoa(n);
	if (!str)
		return (0);
	ft_putstr_fd(str, 1);
	len = ft_strlen(str);
	free(str);
	return (len);
}

static int	p_unsigned(unsigned int n)
{
	int	count;

	count = 0;
	if (n >= 10)
		count += p_unsigned(n / 10);
	ft_putchar_fd((n % 10) + '0', 1);
	return (count + 1);
}

static int	p_point_hex(unsigned long n)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (n >= 16)
		count += p_point_hex(n / 16);
	ft_putchar_fd(hex[n % 16], 1);
	return (count + 1);
}

static int	p_point(unsigned long n)
{
	if (n == 0)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	ft_putstr_fd("0x", 1);
	return (p_point_hex(n) + 2);
}

static int  p_hex(unsigned int n, char type)
{
    char *hex;
    int count;

    count = 0;
    if (type == 'X')
        hex = "0123456789ABCDEF";
    else
        hex = "0123456789abcdef";
    if (n >= 16)
		count += p_hex(n / 16, type);
	ft_putchar_fd(hex[n % 16], 1);
	return (count + 1);
}

int	conversion(char c, va_list args)
{
	if (c == 'c')
		return (p_char(va_arg(args, int)));
	if (c == 's')
		return (p_str(va_arg(args, char *)));
	if (c == 'd' || c == 'i')
		return (p_nbr(va_arg(args, int)));
	if (c == '%')
		return (p_char('%'));
	if (c == 'u')
        return (p_unsigned(va_arg(args, unsigned int)));
    if (c == 'x' || c == 'X')
        return (p_hex(va_arg(args, unsigned int), c));
    if (c == 'p')
        return (p_point((unsigned long)va_arg(args, void *)));
    return (0);
}