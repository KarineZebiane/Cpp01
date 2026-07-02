#ifndef ZOMBIE_HPP
#define ZOMBIE_HPP

#include <iostream>

class Zombie
{
	private:

		std::string		name;

	public:

	~Zombie();
	Zombie();
	Zombie(std::string n);
	void announce(void);
	void setname(std::string name);
};

#endif