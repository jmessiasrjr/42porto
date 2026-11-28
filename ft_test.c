/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_test.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: joseribe <joseribe@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 13:54:35 by joseribe          #+#    #+#             */
/*   Updated: 2026/11/26 12:45:54 by joseribe         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <bsd/string.h>

//########### PART 1 #############
#include "ft_isalpha.c"
#include "ft_isdigit.c"
#include "ft_isalnum.c"
#include "ft_isascii.c"
#include "ft_isprint.c"
#include "ft_strlen.c"
#include "ft_memset.c"
#include "ft_bzero.c"
#include "ft_memcpy.c"
#include "ft_memmove.c"
#include "ft_strlcpy.c"
#include "ft_strlcat.c"
#include "ft_toupper.c"
#include "ft_tolower.c"
#include "ft_strchr.c"
#include "ft_strrchr.c"
#include "ft_strncmp.c"
#include "ft_memchr.c"
#include "ft_memcmp.c"
#include "ft_strnstr.c"
#include "ft_atoi.c"
// Malloc functions
#include "ft_calloc.c"
#include "ft_strdup.c"

//########### PART 2 #############
#include "ft_substr.c"
#include "ft_strjoin.c"
#include "ft_strtrim.c"

int	main(void)
{
//########### PART 1 #############
// ft_isalpha
	printf(
		"ft_isalpha = %d | isalpha = %d \n", 
		ft_isalpha('n'), 
		isalpha('n')
	);
// ft_isdigit
	printf(
		"ft_isdigit = %d | isdigit = %d \n",
		ft_isdigit('n'),
		isdigit('n')
	);
// ft_isalnum
	printf(
		"ft_isalnum = %d | isalnum = %d \n",
		ft_isalnum('n'), 
		isalnum('n')
	);
// ft_isascii
	printf(
		"ft_isascii = %d | isascii = %d \n",
		ft_isascii('n'),
		isascii('n')
	);
// ft_isprint
	printf(
		"ft_isprint = %d | isprint = %d \n",
		ft_isprint('n'),
		isprint('n')
	);
// ft_strlen
	const char	*s = "42Porto";
	printf(
		"ft_strlen  = %zu | strlen = %lu \n",
		ft_strlen(s),
		strlen(s)
	);
// ft_memset
	char	s1[] = "Just a bunch of words";
	char	s2[] = "Just a bunch of words";
	ft_memset(s1, '#', 6 * sizeof(char));
	memset(s2, '#', 6 * sizeof(char));
	printf(
		"ft_memset  = %s | memset = %s \n",
		s1,
		s2
	);
// ft_bzero
	ft_bzero(s1, 6 * sizeof(char));
	bzero(s2, 6 * sizeof(char));
	printf(
		"ft_bzero   = %s | bzero = %s \n",
		s1,
		s2
	);
// ft_memcpy
	char	d1[50],	d2[50];
	char	s3[] = "Just a bunch of words";
	ft_memcpy(d1, s3, 6 * sizeof(char));
	memcpy(d2, s3, 6 * sizeof(char));
	printf(
		"ft_memcpy  = %s | memcpy = %s \n",
		d1,
		d2
	);
// ft_memmove
	char	d3[50], d4[50];
	char	s4[] = "Just a bunch of words";
	char	s5[] = "Just a bunch of words";
	ft_memmove(d3, s4, 10 * sizeof(char));
	memmove(d4, s5, 10 * sizeof(char));
	printf(
		"ft_memmove = %s | memmove = %s \n",
		d3,
		d4
	);
// ft_strlcpy
	char	d5[50], d6[50];
	int	n1, n2;
	n1 = ft_strlcpy(d5, s3, 7 * sizeof(char));
	n2 = strlcpy(d6, s3, 7 * sizeof(char));
	printf(
		"ft_strlcpy  = %s, size: %d | strlcpy = %s, size: %d \n",
		d5, n1,
		d6, n2
	);
// ft_strlcat
	n1 = ft_strlcat(d5, s, 10 * sizeof(char));
	n2 = strlcat(d6, s, 10 * sizeof(char));
	printf(
		"ft_strlcat  = %s, size: %d | strlcat = %s, size: %d \n",
		d5, n1,
		d6, n2
	);
// ft_toupper
	printf(
		"ft_toupper = %d | toupper = %d \n", 
		ft_toupper('n'), 
		toupper('n')
	);
// ft_tolower
	printf(
		"ft_tolower = %d | tolower = %d \n", 
		ft_tolower('n'), 
		tolower('n')
	);
// ft_strchr
	char	*c1;
	char	*c2;
	c1 = ft_strchr(s3, 'o');
	c2 = strchr(s3, 'o');
	printf(
		"ft_strchr  = %s | strchr = %s \n",
		c1,
		c2
	);
// ft_strrchr
	c1 = ft_strrchr(s3, 'o');
	c2 = strrchr(s3, 'o');
	printf(
		"ft_strrchr = %s | strrchr = %s \n",
		c1,	
		c2
	);
// ft_strncmp
	printf(
		"ft_strncmp = %d | strncmp = %d \n",
		ft_strncmp(s3, s, 2),
		strncmp(s3, s, 2)
	);
// ft_memchr
	c1 = ft_memchr(s3, 'o', 15 * sizeof(unsigned char));
	c2 = memchr(s3, 'o', 15 * sizeof(unsigned char));
	printf(
		"ft_memchr  = %c | memchr = %c \n",
		*(c1 + 1),
		*(c2 + 1)
	);
// ft_memcmp
	char	s6[] = "Juas a bunch of words";
	printf(
		"ft_memcmp = %d | memcmp = %d \n",
		ft_memcmp(s3, s6, 4),
		memcmp(s3, s6, 4)
	);
// ft_strnstr
	char	s7[] = "bunch";
	c1 = ft_strnstr(s3, s7, 12);
	c2 = strnstr(s3, s7, 12);
	printf(
		"ft_strnstr = %s | strnstr = %s \n",
		c1,
		c2
	);
// ft_atoi
	char	s8[] = "	a-123++++ffa";
	printf(
		"ft_atoi = %d | atoi = %d \n",
		ft_atoi(s8),
		atoi(s8)
	);
// ft_calloc
    n1 = 10;
    int *v1 = ft_calloc(n1, sizeof(int));
	int *v2 = calloc(n1, sizeof(int));
    n2 = n1;
	printf("ft_calloc : ");   
    while (n1 > 0)
        printf("%d ", v1[n2 - n1--]);
    printf("\ncalloc    : ");
    n1 = n2;
    while (n1 > 0)
        printf("%d ", v2[n2 - n1--]);
    printf("\n");
    free(v1);
    free(v2);
// ft_strdup
    char    *s9 = ft_strdup(s3);
    char    *s10 = strdup(s3);
	printf(
		"ft_strdup  = %s | strdup  = %s \n",
		s9,
		s10
	);
    free(s9);
    free(s10);

//########### PART 2 #############

// ft_substr
    char    *s11 = ft_substr(s3, 7, 10);
	printf("ft_substr  = %s \n",
        s11
	);
    
// ft_strjoin
    char    *s12 = ft_strjoin(s3, s11);
	printf("ft_strjoin = %s \n",
        s12
	);
	return (0);
}
