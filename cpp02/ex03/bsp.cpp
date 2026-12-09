#include "Point.hpp"

static const Fixed area(Point a, Point b, Point c)
{
	Fixed area;
	Fixed num[6] = {
		num[0] = a.getX(),
		num[1] = a.getY(),
		num[2] = b.getX(),
		num[3] = b.getY(),
		num[4] = c.getX(),
		num[5] = c.getY(),
	};
	area = num[0] * (num[3] - num[5]) + num[2] * (num[5] - num[1]) + num[4] * (num[1] - num[3]);
	// area = a.getX() * (b.getY() - c.getY()) + b.getX() * (c.getY() - a.getY()) + c.getX() * (a.getY() - b.getY());
	if (area < 0)
		area = area * (-1);
	return area / 2;
}

bool bsp(Point const a, Point const b, Point const c, Point const point)
{
	Fixed A = area(a, b, point);
	Fixed B = area(a, c, point);
	Fixed C = area(b, c, point);
	Fixed T = area(a, b, c);
	// if (A + B + C == T)
	if (A != 0 && B != 0 && C != 0 && A + B + C == T)
		return true;
	std::cout
		<< area(a, b, c)
		<< std::endl;
	return false;
}
