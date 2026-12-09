#include "Point.hpp"

Point::Point() : _x(0), _y(0)
{
}

Point::Point(const float x, const float y) : _x(x), _y(y)
{
}

Point::Point(const Point &other) : _x(other._x), _y(other._y)
{
}

Point::~Point()
{
}

Point &Point::operator=(const Point &other)
{
	(void)other;
	// this->_x = other._x;
	// this->_y = other._y;
	return *this;
}

const Fixed Point::getX()
{
	return _x;
}

const Fixed Point::getY()
{
	return _y;
}