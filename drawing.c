/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   drawing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elagari@student.42madrid.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:13:24 by elangari          #+#    #+#             */
/*   Updated: 2025/11/18 19:18:56 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	better_mlx_put_pixel(t_info *info, int x, int y, int color)
{
	char	*dst;

	dst = info->adr + (y * info->lnl + x * (info->bxp / 8));
	*(unsigned int *)dst = color;
}

void	draw(t_everything et)
{
	int				x;
	int				y;
	t_complex		c;
	unsigned int	color;

	x = 0;
	y = 0;
	while (y < et.scr_h)
	{
		while (x < et.scr_w)
		{
			c.x = (double)(x - et.mov.x0) / et.mov.zoom + et.mov.x_move;
			c.y = (double)(y - et.mov.y0) / et.mov.zoom + et.mov.y_move;
			if (et.f_opt == 1)
				color = mandelbrot(c) * (et.colors[et.colors_cnt]);
			if (et.f_opt == 2)
				color = julia(c, et.i) * (et.colors[et.colors_cnt]);
			better_mlx_put_pixel(&et.img, x, y, color);
			x++;
		}
		x = 0;
		y++;
	}
	mlx_put_image_to_window(et.mlx, et.mlx_win, et.img.img, 0, 0);
}
//			z.x = (double)(t_x-et.mov.x0)/et.mov.zoom+et.mov.x_move;
//			c.y = (double)(y-et.mov.y0)/et.mov.zoom+et.mov.y_move;
//			printf("%fx%f,\n", c.x, c.y);
		//	z = (x+ex0)/1000;
//			c = (y+ey0);
