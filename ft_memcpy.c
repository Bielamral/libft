/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gamaral <gamaral@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:57:53 by gamaral           #+#    #+#             */
/*   Updated: 2025/11/24 19:22:39 by gamaral          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memcpy(void *dest, const void *src, size_t count)
{
	unsigned char	*tmp_dst;
	unsigned char	*tmp_src;

	if (dest == NULL && src == NULL)
		return (dest);
	tmp_dst = (unsigned char *) dest;
	tmp_src = (unsigned char *) src;
	while (count > 0)
	{
		*(tmp_dst++) = *(tmp_src++);
		count--;
	}
	return (dest);
}
