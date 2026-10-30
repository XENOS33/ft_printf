/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 22:56:35 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/23 03:32:46 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	size_t	i;
	size_t	s_len;
	size_t	sub_len;
	char	*s2;

	if (!s)
		return (NULL);
	s_len = ft_strlen(s);
	if (start >= s_len)
		return (ft_calloc(1, sizeof(char)));
	sub_len = s_len - start;
	if (sub_len > len)
		sub_len = len;
	s2 = malloc(sizeof(char) * (sub_len + 1));
	if (!s2)
		return (NULL);
	i = 0;
	while (i < sub_len)
	{
		s2[i] = s[start + i];
		i ++;
	}
	s2[i] = '\0';
	return (s2);
}
