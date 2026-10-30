/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/21 18:03:10 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/28 22:19:45 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	len_dst;
	size_t	len_src;

	i = 0;
	j = 0;
	len_src = ft_strlen(src);
	if (size == 0)
		return (len_src);
	while (j < size && dst[j])
		j++;
	len_dst = j;
	if (len_dst == size)
		return (size + len_src);
	while (src[i] && i < size - len_dst - 1)
		dst[j++] = src[i++];
	dst[j] = '\0';
	return (len_dst + len_src);
}