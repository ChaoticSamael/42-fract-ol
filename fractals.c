/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractals.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: elangari <elagari@student.42madrid.co      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:11:38 by elangari          #+#    #+#             */
/*   Updated: 2025/11/18 19:32:54 by elangari         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

unsigned int	mandelbrot(t_complex c)
{
	t_complex	x;
	t_complex	z;
	int			cnt;

	x.x = 0;
	x.y = 0;
	cnt = 1;
	while (cnt < 50)
	{
		z.x = ((x.x * x.x) - (x.y * x.y)) + c.x;
		z.y = ((2 * x.x) * x.y) + c.y;
		x.x = z.x;
		x.y = z.y;
		if (!((z.x * z.x) + (z.y * z.y) >= -4
				&& (z.x * z.x) + (z.y * z.y) <= 4))
			return (cnt);
		else
			cnt++;
	}
	return (0);
}

unsigned int	julia(t_complex x, t_complex c)
{
	t_complex	z;
	int			cnt;

	cnt = 1;
	while (cnt < 50)
	{
		z.x = ((x.x * x.x) - (x.y * x.y)) + c.x;
		z.y = ((2 * x.x) * x.y) + c.y;
		x.x = z.x;
		x.y = z.y;
		if (!((z.x * z.x) + (z.y * z.y) >= -4
				&& (z.x * z.x) + (z.y * z.y) <= 4))
			return (cnt);
		else
			cnt++;
	}
	return (0);
}

//Math notes:
//		z = (z * z) + c;
//		f(x) = Z(x) + c;
//		z.x = ((x.x*x.x)-(x.y*x.y)) + c.x;
//		z.y = ((2*x.x)*x.y) + c.y;
//		Z = ((x.x * x.x)-(x.y*x.y)), ((2*x.x)*(x.y));

//	c.x = -0.70176; //test1
//	c.y = -0.3842; //test1
//	c.x = 0; //test2
//	c.y = -0.8; //test2
