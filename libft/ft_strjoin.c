/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: clbranas <clbranas@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/22 23:57:10 by clbranas          #+#    #+#             */
/*   Updated: 2026/10/28 22:34:34 by clbranas         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	const size_t len = ft_strlen(s1) + ft_strlen(s2);
	char		*s3;

	s3 = ft_calloc(sizeof (char), (len + 1));
	if (!s3)
		return (NULL);
	ft_strlcat(s3, s1, len + 1);
	ft_strlcat(s3, s2, len + 1);
	return (s3);
}
