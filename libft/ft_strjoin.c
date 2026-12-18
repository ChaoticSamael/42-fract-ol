/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elangari@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/29 18:07:25 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 15:52:33 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	char	*str;
	size_t	cnt;
	size_t	i;

	cnt = 0;
	i = 0;
	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	str = ft_calloc(ft_strlen(s1) + ft_strlen(s2) + 1, sizeof(char));
	if (!str)
		return (NULL);
	while (s1[cnt] != 0)
	{
		str[cnt] = s1[cnt];
		cnt++;
	}
	while (s2[i] != 0)
	{
		str[cnt + i] = s2[i];
		i++;
	}
	return (str);
}
/*{
	char	*str;
	size_t	cnt;
	size_t	i;

	cnt = 0;
	i = 0;
	if (!s1)
		s1 = "";
	if (!s2)
		s2 = "";
	str = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (!str)
		return (NULL);
	while (s1[cnt] != 0)
	{
		str[cnt] = s1[cnt];
		cnt++;
	}
	while (s2[i] != 0)
	{
		str[cnt] = s2[i];
		cnt++;
		i++;
	}
	str[cnt] = 0;
	return (str);
}*/
