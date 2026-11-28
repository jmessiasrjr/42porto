/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:48:26 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/18 20:11:29 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strjoin(const char *s1, const char *s2)
{
    size_t i;
    size_t n1;
    size_t n2;
    char    *c;

    n1 = 0;
    n2 = 0;
    if (s1)
        n1 = ft_strlen(s1);
    if (s2)
        n2 = ft_strlen(s2);
    if (s1 && s2)
        c = malloc((n1 + n2) * sizeof(char));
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
