/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dgarot <dgarot@student.42.fr>              #+#  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026-02-04 13:31:11 by dgarot            #+#    #+#             */
/*   Updated: 2026-02-04 13:31:11 by dgarot           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

static char	*extract_line(char **remainder)
{
	char	*line;
	char	*temp;
	size_t	i;
	size_t	j;

	i = 0;
	while ((*remainder)[i] && (*remainder)[i] != '\n')
		i++;
	if ((*remainder)[i] == '\n')
	{
		line = malloc(i + 2);
		if (!line)
			return (NULL);
		j = 0;
		while (j <= i)
		{
			line[j] = (*remainder)[j];
			j++;
		}
		line[i + 1] = '\0';
		temp = ft_strdup(*remainder + i + 1);
		return (free(*remainder), *remainder = temp, line);
	}
	line = ft_strdup(*remainder);
	return (free(*remainder), *remainder = NULL, line);
}

static char	*read_to_remainder(int fd, char *remainder)
{
	char	*buf;
	int		bytes_read;

	buf = malloc(BUFFER_SIZE + 1);
	if (!buf)
		return (NULL);
	bytes_read = 1;
	while (!ft_strchr(remainder, '\n') && bytes_read > 0)
	{
		bytes_read = read(fd, buf, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(buf);
			free(remainder);
			return (NULL);
		}
		buf[bytes_read] = '\0';
		remainder = ft_strjoin(remainder, buf);
	}
	free(buf);
	return (remainder);
}

char	*get_next_line(int fd)
{
	static char	*remainder[1024];
	char		*line;

	if (fd < 0 || fd >= 1024 || BUFFER_SIZE <= 0)
		return (NULL);
	remainder[fd] = read_to_remainder(fd, remainder[fd]);
	if (!remainder[fd] || *remainder[fd] == '\0')
	{
		free(remainder[fd]);
		remainder[fd] = NULL;
		return (NULL);
	}
	line = extract_line(&remainder[fd]);
	return (line);
}
