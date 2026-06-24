#pragma once
#include <string>
#include <vector>
#include "Pokemon.hpp"

class Trainer {
	std::string name;
	std::vector<Pokemon> team;

public:
	Trainer() {
		name = "";
		team = std::vector<Pokemon>(6);
	}

	Trainer(std::string _name, std::vector<Pokemon> _team) {
		name = _name;
		team = _team;
	}

	std::string GetName() {
		return name;
	}
};