/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 20:50:23 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/30 01:24:29 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <unistd.h>
#include <stdio.h>

int ft_printf(const char *type, ...)
{
    va_list args;
    int i;
    int		count;

    i = 0;
    count = 0;
    va_start(args, type);

    while (type[i])
    {
        if (type[i] == '%' && type[i + 1])
        {
            count += conversion(type[i + 1], args);
			i += 2;
        }
        else
		{
			count += write(1, &type[i], 1);
			i++;
		}
    }
    va_end(args);
    return (count);
}
