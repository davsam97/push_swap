/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   read_line_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dasamuel <dasamuel@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 09:12:30 by dasamuel          #+#    #+#             */
/*   Updated: 2026/04/19 21:44:49 by dasamuel         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "bonus/checker_bonus.h"

static char	*grow(char *buf, int cap)
{
	char	*new;
	int		i;

	new = malloc(cap);
	if (!new)
	{
		free(buf);
		return (NULL);
	}
	i = 0;
	while (i < cap / 2 && buf && buf[i])
	{
		new[i] = buf[i];
		i++;
	}
	new[i] = '\0';
	free(buf);
	return (new);
}

static char	*append_char(char *buf, int *len, int *cap, char c)
{
	if (*len + 1 >= *cap)
	{
		*cap *= 2;
		buf = grow(buf, *cap);
		if (!buf)
			return (NULL);
	}
	buf[(*len)++] = c;
	buf[*len] = '\0';
	return (buf);
}

char	*read_line(int fd)
{
	char	*buf;
	char	c;
	int		cap;
	int		len;
	int		r;

	cap = 16;
	buf = malloc(cap);
	if (!buf)
		return (NULL);
	buf[0] = '\0';
	len = 0;
	r = read(fd, &c, 1);
	while (r > 0)
	{
		if (c == '\n')
			return (buf);
		buf = append_char(buf, &len, &cap, c);
		if (!buf)
			return (NULL);
		r = read(fd, &c, 1);
	}
	if (r < 0 || len == 0)
		return (free(buf), NULL);
	return (buf);
}
