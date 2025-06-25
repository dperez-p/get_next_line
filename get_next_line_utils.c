/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 11:12:01 by dperez-p          #+#    #+#             */
/*   Updated: 2025/06/25 19:37:42 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

/* check the string untill find C */
char	ft_strchar(const char *s, int c)
{
	if (!s)
		return (0);
	while (*s)
	{
		if (*s == (char) c)
			return (*s);
		s++;
	}
	if ((char)c == '\0')
	{
		return (*s);
	}
	return (0);
}
/* Count the leng of the string */

int	ft_strlen(const char *s)
{
	int	i;

	i = 0;
	while (*s && s[0] != '\0')
	{
		i++;
	}
	return (i);
}

/*Set the size with malloc and duplicate the string*/
char	*ft_strdup(const char *s)
{
	char	*str;
	int		size;
	int		a;

	size = ft_strlen(s);
	str = malloc(sizeof(char) * (size + 1));
	a = 0;
	if (!str)
		return (0);
	while (s[a])
	{
		str[a] = s[a];
		s++;
	}
	str[a] = '\0';
	return (str);
}

/*return part of the string*/
char	*ft_substr(const char *s, unsigned int start, size_t len)
{
	size_t	i;
	char	*str;

	if (!s)
		return (0);
	if (ft_strlen(s) < start)
		return (ft_strdup(""));
	if (ft_strlen(s + start) < len)
		len = ft_strlen(s + start);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (0);
	i = 0;
	while (i < len)
	{
		str[i] = s[start + i];
		i++;
	}
	str[i] = '\0';
	return (str);
}

/*Put string S2 to the end of string S1, set null at the end*/
char	*ft_strjoin(const char *s1, const char *s2)
{
	int		i;
	int		j;
	char	*result;

	if (s1 && s2)
	{
		result = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
		if (!result)
			return (0);
		i = 0;
		j = 0;
		while (s1[i])
		{
			result[i] = s1[i];
			i++;
		}
		while (s2[j])
		{
			result[i++] = s2[j++];
		}
		result[i] = '\0';
		return (result);
	}
	return (0);
}
