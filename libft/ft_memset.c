/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyxssa <nyxssa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:06:39 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 11:10:25 by nyxssa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *s, int c, size_t n)
{
	size_t	cnt;
	char	*s_aux;

	cnt = 1;
	s_aux = s;
	while (s && cnt <= n)
	{
		*s_aux = c;
		s_aux++;
		cnt++;
	}
	return (s);
}
