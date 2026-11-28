/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:48:26 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/18 20:11:29 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_substr(const char *s, unsigned int start, size_t len)
{
    size_t i;
    char    *c;

    if (len < 1)
        return (NULL);
    c = malloc(len * sizeof(char));
    i = 0;
	while (s[start] != '\0')
	{
        c[i] = s[start];
        if (i >= len - 1)
            return (&c[0]);
        i++;
		start++;
	}
	return (NULL);
}
