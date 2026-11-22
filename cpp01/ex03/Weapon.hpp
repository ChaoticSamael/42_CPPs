#ifndef WEAPON_HPP
#define WEAPON_HPP
#include <string>
#include <iostream>
#include <iomanip>

class Weapon
{
private:
	std::string	_type;
public:
	Weapon(std::string type);
	~Weapon();
	const std::string getType(void);
	void	setType(std::string type);
};

#endif