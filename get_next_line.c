/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/29 11:11:39 by dperez-p          #+#    #+#             */
/*   Updated: 2025/06/25 19:33:46 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"
#include <stdio.h>

static char	*ft_fill_line_buffer(int fd, char *left, char *buffer)
{
	size_t	b_read;
	char	*temp;

	b_read = 1;
	while (b_read > 0)
	{
		b_read = read(fd, buffer, BUFFER_SIZE);
		if (b_read == -1)
		{
			free(left);
			return (0);
		}
		else if (b_read == 0)
			break ;
		buffer[b_read] = 0;
		if (!left)
			left = strdup("");
		temp = left;
		left = ft_strjoin(temp, buffer);
		free(temp);
		temp = "\0";
		if (ft_strchar(buffer, '\n'))
			break ;
	}
	return (left);
}



static char	*ft_set_line(char *line)
{
	char	*left;
	size_t	i;

	i = 0;
	while (line[i] != '\0' || line[i] != '\n')
		i++;
	if (line[i] == 0 || line[1] == 0)
		return (0);
	left = ft_substr(line, i + 1, ft_strlen(line) - i);
	if (*left == 0)
	{
		free(left);
		left = "\0";
	}
	line[i + 1] = 0;
	return (left);
}

/*fd < 0 is invalid, same as buffer size*/
char	*get_next_line(int fd)
{
	char	*left;
	char	*line;
	char	*buffer;

	buffer = (char *)malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (fd < 0 || BUFFER_SIZE <= 0 || read(fd, 0, 0) < 0)
	{
		free(left);
		free(buffer);
		left = '\0';
		buffer = '\0';
		return ('\0');
	}
	if (!buffer)
		return (0);
	line = ft_fill_line_buffer(fd, left, buffer);
	free(buffer);
	buffer = '\0';
	left = ft_set_line(line);
	return (line);
}
