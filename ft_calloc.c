/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zdaouari <zdaouari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 09:42:29 by zdaouari          #+#    #+#             */
/*   Updated: 2025/10/27 10:06:35 by zdaouari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t		totale_size;
	void		*p;

	if (count == 0 || size == 0)
		return (malloc(1));
	if (count > 18446744073709551615UL / size)
		return (NULL);
	totale_size = count * size;
	p = malloc(totale_size);
	if (!p)
		return (NULL);
	ft_bzero(p, totale_size);
	return (p);
}
