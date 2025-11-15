/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zdaouari <zdaouari@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/17 07:55:36 by zdaouari          #+#    #+#             */
/*   Updated: 2025/10/27 13:48:54 by zdaouari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static	int	ft_result(const char *s, int signe)
{
	int			i;
	int			digit;
	long long	result;

	i = 0;
	result = 0;
	while (s[i] && ft_isdigit(s[i]))
	{
		digit = s[i] - 48;
		if (signe == 1 && result > (9223372036854775807 - digit) / 10)
			return (-1);
		if (signe == -1 && result > (9223372036854775807 - digit) / 10)
			return (0);
		result = (result * 10) + (s[i] - 48);
		i++;
	}
	return (result * signe);
}

int	ft_atoi(const char *s)
{
	int	i;
	int	signe;

	i = 0;
	signe = 1;
	while ((s[i] >= 9 && s[i] <= 13) || s[i] == 32)
		i++;
	if (s[i] == '-' || s[i] == '+')
	{
		if (s[i] == '-')
			signe = -1;
		i++;
	}
	return (ft_result(&s[i], signe));
}
