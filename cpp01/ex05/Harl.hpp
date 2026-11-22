#ifndef HARL_HPP
#define HARL_HPP
#include <string>
#include <iostream>
#include <iomanip>

class Harl
{
private:
	void	debug(void);
	void	info(void);
	void	warning(void);
	void	error(void);
public:
	Harl(/* args */);
	~Harl();
	void complain(std::string level);
};

typedef struct Level
{
	std::string	level;
	void	(Harl::*func)(void);
}	Level;


#endif