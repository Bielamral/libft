/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gamaral <gamaral@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:57:45 by gamaral           #+#    #+#             */
/*   Updated: 2025/11/12 14:03:42 by gamaral          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t				i;
	const unsigned char	*us;
	unsigned char		uc;

	i = 0;
	us = s;
	uc = (unsigned char)c;
	while (i < n)
	{
		if (us[i] == uc)
		{
			return ((void *)(us + i));
		}
		i++;
	}
	return (NULL);
}
