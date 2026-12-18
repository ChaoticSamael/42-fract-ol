/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elangari@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 16:24:24 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 16:31:10 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*ft_read_gnl(char *buf, char *aux, int fd)
{
	int		b_cnt;
	char	*to_be_freed;

	b_cnt = 1;
	while (!ft_strchr(aux, 10) && b_cnt > 0)
	{
		b_cnt = read(fd, buf, BUFFER_SIZE_GNL);
		if (b_cnt < 0 || (b_cnt == 0 && aux && aux[0] == 0))
		{
			free(aux);
			return (NULL);
		}
		if (b_cnt == 0)
			return (aux);
		buf[b_cnt] = 0;
		to_be_freed = aux;
		aux = ft_strjoin(aux, buf);
		free(to_be_freed);
		if (!aux)
			return (NULL);
	}
	return (aux);
}

char	*get_next_line_bonus(int fd)
{
	t_gnl		gnl;
	static char	*lo[1024];

	gnl.cnt = 0;
	gnl.aux = lo[fd];
	lo[fd] = NULL;
	gnl.buf = malloc(BUFFER_SIZE_GNL + 1);
	if (!gnl.buf)
		return (NULL);
	gnl.aux = ft_read_gnl(gnl.buf, gnl.aux, fd);
	free(gnl.buf);
	if (!gnl.aux)
		return (NULL);
	while (gnl.aux[gnl.cnt] != 10 && gnl.aux[gnl.cnt] != 0)
		gnl.cnt++;
	if (gnl.aux[gnl.cnt] == 10)
		lo[fd] = ft_strdup(gnl.aux + gnl.cnt + 1);
	else
		return (gnl.aux);
	if (!lo[fd])
		return (NULL);
	gnl.to_be_freed = gnl.aux;
	gnl.aux = ft_substr(gnl.aux, 0, gnl.cnt + 1);
	free(gnl.to_be_freed);
	return (gnl.aux);
}
