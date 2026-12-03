#include "Fixed.hpp"

// CONSTRUCTORS ~
Fixed::Fixed()
{
	// std::cout
	// 	<< "Default constructor called"
	// 	<< std::endl;
	_value = 0;
}

Fixed::Fixed(const Fixed &other)
{
	// std::cout
	// 	<< "Copy constructor called"
	// 	<< std::endl;
	*this = other;
}

Fixed::Fixed(const int n)
{
	// std::cout
	// 	<< "Int constructor called"
	// 	<< std::endl;
	this->_value = n << _fBits;
}

Fixed::Fixed(const float n)
{
	// std::cout
	// 	<< "Float constructor called"
	// 	<< std::endl;
	this->_value = n * (1 << _fBits) + 0.5;
	// to round instead of trunc
}

// DESTRUCTORS ~
Fixed::~Fixed()
{
	// std::cout
	// 	<< "Destructor called"
	// 	<< std::endl;
}

// ASSISGNEMENT OPERATORS ~
Fixed &Fixed::operator=(const Fixed &other)
{
	// std::cout
	// 	<< "Copy assignment operator called"
	// 	<< std::endl;
	this->_value = other.getRawBits();
	return *this;
}

// COMPARISON OPERATORS ~
bool Fixed::operator>(const Fixed &other)
{
	if (this->_value > other.getRawBits())
		return true;
	return false;
}

bool Fixed::operator<(const Fixed &other)
{
	if (this->_value < other.getRawBits())
		return true;
	return false;
}

bool Fixed::operator>=(const Fixed &other)
{
	if (this->_value >= other.getRawBits())
		return true;
	return false;
}

bool Fixed::operator<=(const Fixed &other)
{
	if (this->_value <= other.getRawBits())
		return true;
	return false;
}
bool Fixed::operator==(const Fixed &other)

{
	if (this->_value == other.getRawBits())
		return true;
	return false;
}

bool Fixed::operator!=(const Fixed &other)
{
	if (this->_value != other.getRawBits())
		return true;
	return false;
}

// ARITHMETIC OPERATORS ~
Fixed Fixed::operator+(const Fixed &other)
{
	Fixed ret;
	ret.setRawBits(this->getRawBits() + other.getRawBits());
	return ret;
	// return Fixed(this->getRawBits() + other.getRawBits());
}

Fixed Fixed::operator-(const Fixed &other)
{
	Fixed ret;
	ret.setRawBits(this->getRawBits() - other.getRawBits());
	return ret;
	// return Fixed(this->getRawBits() - other.getRawBits());
}

Fixed Fixed::operator*(const Fixed &other)
{
	Fixed ret;
	long aux = (this->_value * (long)other._value);
	ret.setRawBits(aux >> _fBits);
	return ret;
	// return Fixed(this->getRawBits() * other.getRawBits());
}

Fixed Fixed::operator/(const Fixed &other)
{
	// Fixed ret;
	// int aux = (this->_value / other._value);
	// ret.setRawBits(aux << _fBits);
	// return ret;
	return Fixed(this->getRawBits() / (float)other.getRawBits());
}

// INCREMENT OPERATORS ~
Fixed Fixed::operator++()
{
	Fixed ret(*this);
	this->_value = _value + 1;
	return ret;
}

Fixed &Fixed::operator++(int _)
{
	(void)_;
	this->_value = _value + 1;
	return *this;
}

// DECREMENT OPERATORS ~
Fixed Fixed::operator--()
{
	Fixed ret(*this);
	this->_value = _value - 1;
	return ret;
}

Fixed &Fixed::operator--(int _)
{
	(void)_;
	this->_value = _value - 1;
	return *this;
}

// DECREMENT OPERATORS ~

// SETTERS ~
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

// TO ~
int Fixed::toInt(void) const
{
	return _value >> _fBits;
}

float Fixed::toFloat(void) const
{
	return (float)_value / (1 << _fBits);
}

// MIN / MAX
Fixed &Fixed::min(Fixed &n, Fixed &m)
{
	if (n._value < m._value)
		return n;
	return m;
}

const Fixed &Fixed::min(const Fixed &n, const Fixed &m)
{
	if (n._value < m._value)
		return n;
	return m;
}

Fixed &Fixed::max(Fixed &n, Fixed &m)
{
	if (n._value > m._value)
		return n;
	return m;
}

const Fixed &Fixed::max(const Fixed &n, const Fixed &m)
{
	if (n._value > m._value)
		return n;
	return m;
}

// STREAM OPERATORS ~
std::ostream &operator<<(std::ostream &out, const Fixed &n)
{
	out << n.toFloat();
	return out;
}
