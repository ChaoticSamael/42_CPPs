#ifndef FIXED_HPP
#define FIXED_HPP

#include <iostream>
#include <cmath>

class Fixed
{
private:
	int _value;
	static const int _fBits = 8;

public:
	// constructors
	Fixed(); // default
	Fixed(const Fixed &toCopy);
	Fixed(const int n);
	Fixed(const float n);
	~Fixed();
	// copu assignement operator overload
	Fixed &operator=(const Fixed &);

	// comprison operators
	bool operator>(const Fixed &);
	bool operator<(const Fixed &);
	bool operator>=(const Fixed &);
	bool operator<=(const Fixed &);
	bool operator==(const Fixed &);
	bool operator!=(const Fixed &);

	// arithmetic operators
	Fixed operator+(const Fixed &);
	Fixed operator-(const Fixed &);
	Fixed operator*(const Fixed &);
	Fixed operator/(const Fixed &);

	// INCREMENT OPERATORS ~
	Fixed operator++(int);
	Fixed &operator++();

	// DECREMENT OPERATORS ~
	Fixed operator--(int);
	Fixed &operator--();

	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat(void) const;
	int toInt(void) const;

	// MIN / MAX
	static Fixed &min(Fixed &, Fixed &);
	static const Fixed &min(const Fixed &, const Fixed &);
	static Fixed &max(Fixed &, Fixed &);
	static const Fixed &max(const Fixed &, const Fixed &);
};

std::ostream &operator<<(std::ostream &out, const Fixed &n);

#endif