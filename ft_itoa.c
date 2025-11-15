/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zdaouari <zdaouari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/18 23:09:11 by zdaouari          #+#    #+#             */
/*   Updated: 2025/10/23 21:10:57 by zdaouari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_lent_int(long n)
{
	int	len;

	len = 0;
	if (n <= 0)
		len++;
	while (n != 0)
	{
		n /= 10;
		len++;
	}
	return (len);
}

static char	*ft_change_to_string(long n, int len, char *str)
{
	int	i;

	i = len - 1;
	if (n < 0)
	{
		str[0] = '-';
		n = -n;
	}
	if (n == 0)
	{
		str[0] = '0';
		return (str);
	}
	while (n > 0)
	{
		str[i--] = (n % 10) + '0';
		n /= 10;
	}
	return (str);
}

char	*ft_itoa(int n)
{
	long	number;
	int		lent;
	char	*result;

	number = n;
	lent = ft_lent_int(number);
	result = malloc(lent + 1);
	if (!result)
		return (NULL);
	result = ft_change_to_string(number, lent, result);
	result[lent] = '\0';
	return (result);
}
