/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyxssa <nyxssa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:12:46 by elangari          #+#    #+#             */
/*   Updated: 2025/12/09 20:08:22 by nyxssa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	end_f(t_everything et)
{
	et.mov.x0 = et.scr_w / 2;
	et.mov.y0 = et.scr_h / 2;
	et.mov.zoom = 100;
	draw(et);
	mlx_loop_hook(et.mlx, &always_do, &et);
	mlx_hook(et.mlx_win, KeyPress, KeyPressMask, &on_key_press, &et);
	mlx_hook(et.mlx_win, 17, 0, &close_window, &et);
	mlx_mouse_hook(et.mlx_win, &on_mouse, &et);
	mlx_loop(et.mlx);
	mlx_destroy_image(et.mlx, et.img.img);
	mlx_destroy_display(et.mlx);
	free(et.mlx);
	return (0);
}

int	start(t_everything *et)
{
	et->mov.x_move = 0;
	et->mov.y_move = 0;
	et->colors_cnt = 0;
	ft_color(et);
	et->mlx = mlx_init();
	mlx_get_screen_size(et->mlx, &et->scr_w, &et->scr_h);
	et->mlx_win = mlx_new_window(et->mlx, et->scr_w, et->scr_h, "fract-ol");
	et->img.img = mlx_new_image(et->mlx, et->scr_w, et->scr_h);
	et->img.adr = mlx_get_data_addr(et->img.img, &et->img.bxp,
			&et->img.lnl, &et->img.ed);
	return (0);
}

int	if_julia(t_everything *et, int arg_c, char **arg_v)
{
	if (arg_c == 2)
	{
		et->i.x = 0;
		et->i.y = 0;
		et->f_opt = 2;
	}
	else if (arg_c == 3)
	{
		et->i.x = ft_atof(arg_v[2]);
		et->i.y = ft_atof(arg_v[2]);
		et->f_opt = 2;
	}
	else if (arg_c == 4)
	{
		et->i.x = ft_atof(arg_v[2]);
		et->i.y = ft_atof(arg_v[3]);
		et->f_opt = 2;
	}
	return (0);
}

int	main(int argc, char **argv)
{
	t_everything	et;

	start(&et);
	if (argc > 1 && argc < 3 && ft_atoi(argv[1]) == 1)
		et.f_opt = 1;
	else if (argc > 1 && argc < 5 && ft_atoi(argv[1]) == 2)
		if_julia(&et, argc, argv);
//	else if (argc > 1 && argc < 3 && ft_atoi(argv[1]) == 3)
//		other(&et, argc, argv);
	else
	{
		print_msg();
		close_window(&et);
		mlx_destroy_image(et.mlx, et.img.img);
		mlx_destroy_display(et.mlx);
		free(et.mlx);
		return (0);
	}
	end_f(et);
	return (0);
}
