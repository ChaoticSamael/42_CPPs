#include <iostream>
class Fixed
{
private:
	int _value;
	static const int _fBits = 8;	
public:
	Fixed(); // default
	Fixed(const Fixed &toCopy);
	~Fixed();
	// copu assignement operator overload
	Fixed&	operator=(const Fixed &);
	int getRawBits(void) const;
	void setRawBits(int const raw);
};

