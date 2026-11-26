/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/10 19:37:29 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/26 12:44:40 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int	ft_putdigit(const char *c, int size)
{
	int	n;

	n = *c - '0';
	while (size > 0)
	{
		n = n * 10;
		size--;
	}
	return (n);
}

int	ft_putint(const char *str, int size, int sign)
{
	int	n;
	int	s;

	n = 0;
	if (!sign)
		return (n);
	if (sign == -1)
		s = -1;
	else
		s = 1;
	while (size > 0)
	{
		n = n + s * ft_putdigit(str, size - 1);
		str++;
		size--;
	}
	return (n);
}

int	ft_atoi(const char *nptr)
{
	size_t	i;
	size_t	places;
	size_t	sign;

	i = 0;
	places = 0;
	sign = 0;
	while ((nptr[i] == ' ') || (nptr[i] >= '\x09' && nptr[i] <= '\x13'))
		i++;
	while (nptr[i] == '-' || nptr[i] == '+')
	{
		if (!sign)
		{
			if (nptr[i] == '-')
				sign = -1;
			else
				sign = 1;
		}
		else
			return (0);
		i++;
	}
	while (nptr[i] >= '0' && nptr[i++] <= '9')
		places++;
	return (ft_putint(&nptr[i - places], places, sign));
}
