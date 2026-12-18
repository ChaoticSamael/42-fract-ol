#include "fracto.h"

/*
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
*/

unsigned int	other(t_complex c)
{
	

}