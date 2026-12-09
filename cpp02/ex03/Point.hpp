#ifndef POINT_HPP
#define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
	Fixed const _x;
	Fixed const _y;
	Point &operator=(const Point &);

public:
	Point(void);
	Point(const float x, const float y);
	Point(const Point &);
	~Point();

	const Fixed getX();
	const Fixed getY();
};

bool bsp(Point const a, Point const b, Point const c, Point const point);

#endif