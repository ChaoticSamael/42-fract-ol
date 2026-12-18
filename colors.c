/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   colors.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elagari@student.42madrid.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:09:51 by elangari          #+#    #+#             */
/*   Updated: 2025/11/18 19:09:55 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	ft_color(t_everything *et)
{
	et->colors_cnt = 0;
	et->colors[0] = 100;
	et->colors[1] = 424242;
	et->colors[2] = 100 * (100 + 256) * 256;
	et->colors[3] = 100 * (1 + 256 * 256);
	et->colors[4] = 6;
	et->colors[5] = 50004000;
	et->colors[6] = 0.1 * 1.5 * 500 * 256 * 256;
	et->colors[7] = ((52) + (12 * 256) + (37 * 256 * 256)) % (256 * 256 * 256);
	et->colors[8] = 3982903;
	et->colors[9] = 39489;
}

// 0-> blue
// 1-> greens
// 2-> red-yellow
// 3-> pink
// 4-> blue lightning
// 5-> lesb
// 6-> crowley
// 7-> colorful
// 8-> fairy godparents
// 9-> ocean
