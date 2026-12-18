/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error_msg.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: nyxssa <nyxssa@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 19:10:06 by elangari          #+#    #+#             */
/*   Updated: 2025/12/09 19:43:15 by nyxssa           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	print_msg(void)
{
	printf("\n       .....\n");
	printf("Available parameters:\n ->FRACTAL OPTIONS\n");
	printf("   1. Mandelbrot\n   2. Julia\n");
	printf("  (Introduce the fractal index as the parameter)\n");
	printf(" -For the julia set, if no values are given, ");
	printf("x=0 and y=0 will be assumed.\n");
	printf("  If only one value it's given it will be assumed ");
	printf("that both x and y hold the same value.\n");
	printf("  Else, the first parameter after the fractal corresponds ");
	printf("to the real part and\n  the second to the imaginary.");
	printf("\n       .....\n\n");
}
