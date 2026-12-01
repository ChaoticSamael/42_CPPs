#include "Fixed.hpp"

Fixed::Fixed()
{
	std::cout
	<< "Default constructor called"
	<< std::endl;
	_value = 0;
}

Fixed::Fixed(const Fixed &other)
{
	std::cout
	<< "Copy constructor called"
	<< std::endl;
	// operator=(other);
	*this = other;
}

Fixed::Fixed(const int n)
{
	std::cout
	<< "Int constructor called"
	<< std::endl;
	this->_value = n << _fBits;
}

Fixed::Fixed(const float n)
{
	std::cout
	<< "Float constructor called"
	<< std::endl;
	this->_value = n * (1 << _fBits) + 0.5;
	// to round instead of trunc
}

Fixed::~Fixed()
{
	std::cout
	<< "Destructor called"
	<< std::endl;
}

Fixed&	Fixed::operator=(const Fixed &other)
{
	std::cout
	<< "Copy assignment operator called"
	<< std::endl;
	this->_value = other.getRawBits();
	return *this;
}


int Fixed::getRawBits(void) const
{
	// std::cout
	// << "getRawBits member function called"
	// << std::endl;
	return _value;
}

void Fixed::setRawBits(int const raw)
{
	this->_value = raw;
}

int Fixed::toInt(void) const
{
	return _value >> _fBits;
}

float Fixed::toFloat(void) const
{
	float pw = 1;
	for (int i = 0; i < _fBits; i++)
		pw *= 2;
	return _value / pw;
}

std::ostream&	operator<<(std::ostream& out, const Fixed& n)
{
	out << n.toFloat();
	return out;
}
