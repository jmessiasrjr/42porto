/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/16 15:39:46 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/26 11:06:55 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	int	n;

	n = 0;
	if (!(*little))
		return ((char *) big);
	while (*big != '\0' && len > 0)
	{
		if (*big == *little)
		{
			if (*(little + 1) == '\0')
				return ((char *)(big - n));
			little++;
			n++;
		}
		else
		{
			little = &little[0];
			n = 0;
		}
		big++;
		len--;
	}
	return (NULL);
}
