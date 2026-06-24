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

	std::vector<Pokemon> GetTeam() {
		return team;
	}

	bool AddPokemonToTeam(Pokemon pokemon) {
		// Initializing a result
		bool result = false;

		// Iterate through the team collection
		for (int i = 0; i < team.size(); i++) {
			// Reference variable for easy lookup
			Pokemon currentPokemon = team[i];

			// Check to see if the first type is NONE
			if (currentPokemon.GetType1() == Type::NONE) {
				// If it is, slot the pokemon into that position
				team[i] = pokemon;

				// Set result to true
				result = true;

				// Break out of the loop to stop looking
				break;
			}

		}

		// Return the result
		return result;
	}

};