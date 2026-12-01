#include <iostream>
#include <cmath>

class Fixed
{
private:
	int _value;
	static const int _fBits = 8;	
public:
	Fixed(); // default
	Fixed(const Fixed &toCopy);
	Fixed(const int n);
	Fixed(const float n);
	~Fixed();
	// copu assignement operator overload
	Fixed&	operator=(const Fixed &);
	int getRawBits(void) const;
	void setRawBits(int const raw);
	float toFloat(void) const;
	int toInt(void) const;
};

std::ostream&	operator<<(std::ostream& out, const Fixed& n);
