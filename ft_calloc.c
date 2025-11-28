/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gamaral <gamaral@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 15:02:03 by gamaral           #+#    #+#             */
/*   Updated: 2025/11/12 17:36:59 by gamaral          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t	totalsize;
	void	*arr;

	if (count > 0 && 2147483647 / count < size)
		return (NULL);
	if (size > 0 && 2147483647 / size < count)
		return (NULL);
	totalsize = count * size;
	arr = malloc(totalsize);
	if (arr == NULL)
		return (NULL);
	else
		ft_bzero(arr, totalsize);
	return (arr);
}
