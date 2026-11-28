/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:48:26 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/18 20:11:29 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strtrim(const char *s1, const char *set)
{
    size_t i;
    size_t n;
    char    *c;

    n = 0;
    if (s1)
        n1 = ft_strlen(s1);
        c = malloc(n1 * sizeof(char));
    else
        return (NULL);
    i = 0;
	while (i < (n1 + n2))
	{
        if (i < n1)
            c[i] = s1[i];
        else
            c[i] = s2[i - n1];
        i++;
	}
    return (&c[0]);
}
