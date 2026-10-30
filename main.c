/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/29 22:37:44 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/30 21:53:09 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"
#include <stdint.h>
#include <limits.h>

int	main(void)
{
	ft_printf("Hello %s\n", "ca va ?");
	ft_printf("Char: %c\n", 'A');
	ft_printf("Nombre: %d\n", -2147483648);
	ft_printf("Negatif: %u\n", -1);
	ft_printf("100%%\n");
	return (0);
}
