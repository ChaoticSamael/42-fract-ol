/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuns.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elangari@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 12:12:11 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 12:12:13 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>

void	ft_putuns(unsigned int nbr)
{
	char	c;

	if (nbr > 9)
	{
		ft_putuns(nbr / 10);
		c = nbr % 10 + 48;
		write(1, &c, 1);
	}
	else
	{
		c = nbr + '0';
		write(1, &c, 1);
	}
}
