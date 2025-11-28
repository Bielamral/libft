/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gamaral <gamaral@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/07 13:58:54 by gamaral           #+#    #+#             */
/*   Updated: 2025/11/12 14:06:16 by gamaral          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	ch;
	int				i;
	int				last;

	ch = c;
	i = 0;
	last = -1;
	while (s[i])
	{
		if (s[i] == ch)
			last = i;
		i++;
	}
	if (c == 0)
		return ((char *)(s + i));
	if (last == -1)
		return ((char *) 0);
	else
		return ((char *)(s + last));
}
