/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tech_fs.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elagari@student.42madrid.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:33:07 by elangari          #+#    #+#             */
/*   Updated: 2025/11/18 19:33:11 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	close_window(t_everything *et)
{
	mlx_destroy_window(et->mlx, et->mlx_win);
	et->mlx_win = NULL;
	return (0);
}

int	on_key_press(int key, t_everything *et)
{
	if (key == XK_Escape)
		close_window(et);
	if (key == XK_plus)
		et->mov.zoom *= 1.2;
	if (key == XK_minus)
		et->mov.zoom /= 1.2;
	if (key == XK_Right)
		et->mov.x_move += 10 / et->mov.zoom;
	if (key == XK_Left)
		et->mov.x_move -= 10 / et->mov.zoom;
	if (key == XK_Up)
		et->mov.y_move -= 10 / et->mov.zoom;
	if (key == XK_Down)
		et->mov.y_move += 10 / et->mov.zoom;
	if (key == XK_space)
		et->colors_cnt = (et->colors_cnt + 1) % 10;
	return (0);
}

int	on_mouse(int mouse_thingy, int x, int y, t_everything *et)
{
	(void)(x + y);
	if (mouse_thingy == 4)
		et->mov.zoom *= 1.2;
	if (mouse_thingy == 5)
		et->mov.zoom /= 1.2;
	return (0);
}

int	always_do(t_everything *et)
{
	if (et->mlx_win)
		draw(*et);
	return (0);
}
