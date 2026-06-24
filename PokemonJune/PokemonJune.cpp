#include<vector>
#include "Events.hpp"


int main()
{
	Events e;

	std::string name = e.Introduction();
	e.WakeUp(name);
	e.TouchGrass(name);
}