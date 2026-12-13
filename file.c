/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   file.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: kbadawi <kbadawi@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 16:12:43 by kbadawi           #+#    #+#             */
/*   Updated: 2026/12/12 18:25:09 by kbadawi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include <unistd.h>
#include <fcntl.h>
#include <stdlib.h>
#include <stdio.h>
int	filesize(char *name)
{
	int		fd;
	int		n;
	char	buf[1024];
	int		size;

	size = 0;
	fd = open(name, O_RDONLY);
	if (fd == -1)
	{
		return (-1);
		size = 0;
	}
	n = read(fd, buf, 1024);
	while (n > 0)
	{
		size = size + n;
		n = read(fd, buf, 1024);
	}
	close(fd);
	return (size);
}

char	*fstore(char *c)
{
	int		fd;
	int		n;
	char	*filecont;
	int		size;

	size = filesize(c);
	if (size == -1)
	{
		filecont = NULL;
	}
	filecont = malloc(size + 1);
	if (filecont == NULL)
	{
		return (NULL);
	}
	fd = open(c, O_RDONLY);
	n = read(fd, filecont, size);
	if (size < 0)
	{
		return (NULL);
		free(filecont);
	}
	filecont[size + 1] = '\0';
	return (filecont);
}

int main(void)
{
	printf("%d\n", filesize("numbers.dict"));

	printf("%s\n", fstore("numbers.dict"));
}

