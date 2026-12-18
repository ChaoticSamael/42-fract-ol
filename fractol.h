/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elagari@student.42madrid.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:13:03 by elangari          #+#    #+#             */
/*   Updated: 2025/11/18 19:13:07 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include "minilibx-linux/mlx.h"
# include "minilibx-linux/mlx_int.h"
# include "libft/libft.h"

typedef struct s_parameters
{
	char		fractol;
}				t_parameters;

typedef struct s_info
{
	void	*img;
	char	*adr;
	int		bxp;
	int		lnl;
	int		ed;
}				t_info;

typedef struct s_movement
{
	int		x0;
	double	x_move;
	int		y0;
	double	y_move;
	float	zoom;
}				t_movement;

typedef struct s_complex
{
	double	x;
	double	y;
}				t_complex;

typedef struct s_everything
{
	void			*mlx;
	void			*mlx_win;
	t_info			img;
	int				scr_w;
	int				scr_h;
	unsigned int	colors[10];
	int				colors_cnt;	
	int				f_opt;
	t_complex		i;
	t_movement		mov;
}				t_everything;

//tecnical stuff
int				close_window(t_everything *et);
int				on_key_press(int ket, t_everything *et);
int				on_mouse(int mouse_thingy, int x, int y, t_everything *et);
int				always_do(t_everything *et);

//error
void			print_msg(void);

//adding things on screen
void			better_mlx_put_pixel(t_info *info, int x, int y, int color);
void			draw(t_everything et);

//fractal creation
unsigned int	mandelbrot(t_complex c);
unsigned int	julia(t_complex x, t_complex c);

//colors
void			ft_color(t_everything *et);
#endif
