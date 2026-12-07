/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haenneiy <haenneiy@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 18:29:26 by haenneiy          #+#    #+#             */
/*   Updated: 2026/12/07 22:50:38 by haenneiy         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*chyata(char *str)
{
	int		len;
	int		i;
	char	*chyata;
	int		w;
	int		j;

	len = ft_strlen(str);
	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	w = len - i;
	chyata = malloc(w + 1);
	j = 0;
	while (chyata[j])
	{
		chyata[j] = str[j];
		j++;
		i++;
	}
	chyata[j] = '\0';
	return (chyata);
}

char	*qra_hadchi(int fd, char *str)
{
	char	*buff;
	ssize_t	n;
	char	*tmp;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	buff = malloc(BUFFER_SIZE + 1);
	if (!buff)
		return (NULL);
	while (!ft_strchr(str, '\n'))
	{
		// 3lach drna n ssize_t o machi size_t nihan ?
		n = read(fd, buff, BUFFER_SIZE);
		if (n == -1 || n == 0)
		{
			free(buff);
			return (NULL);
		}
		buff[n] = '\0';
		tmp = ft_strjoin(str, buff);
		if (!tmp)
		{
			free(buff);
			free(tmp);
			return (NULL);
		}
		free(str);
		str = tmp;
	}
	free(buff);
	return (str);
}

char	*jbed_sterr(char *str)
{
	char	*line;
	ssize_t	i;

	i = 0;
	while (str[i] && str[i] != '\n')
		i++;
	if (str[i] == '\n')
		i++;
	line = malloc(i + 1);
	if (!line)
		return (NULL);
	line[i] = '\0';
	i--;
	while (i >= 0)
	{
		line[i] = str[i];
		i--;
	}
	return (line);
}

char	*get_next_line(int fd)
{
	static char	*str;
	char		*sterr;

	str = qra_hadchi(fd, str);
	sterr = jbed_sterr(str);
	if (!sterr)
	{
		str = NULL;
		return (NULL);
	}
	str = chyata(str);
	return (sterr);
}

// int	main(void)
// {
// 	int fd;

// 	fd = open("file.txt", O_RDONLY);
// 	printf("%s\n", get_next_line(fd));
// 	printf("%s\n", get_next_line(fd));
// 	printf("%s\n", get_next_line(fd));
// }