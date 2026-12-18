/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putuns_base.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elangari@student.42madrid.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/11 12:11:50 by elangari          #+#    #+#             */
/*   Updated: 2025/12/11 12:11:54 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include "libft.h"

void	ft_putuns_base(unsigned int nbr, char *d)
{
	char	c;

	if (nbr > (ft_strlen(d) - 1))
	{
		ft_putuns_base(nbr / ft_strlen(d), d);
		c = *(d + nbr % ft_strlen(d));
		write(1, &c, 1);
	}
	else
	{
		c = *(d + nbr);
		write(1, &c, 1);
	}
}
