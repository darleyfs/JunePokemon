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

	void SetName(std::string _name) {
		if (_name != "") {
			name = _name;
		}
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

	bool RemovePokemonByPosition(int position) {
		// Initialize result
		bool result = false;

		// Create reference for each lookup
		Pokemon currentPokemon = team[position];

		// Check to see the type
		if (currentPokemon.GetType1() != Type::NONE) {
			// If it's not already empty, empty it out
			team[position] = Pokemon();
			
			// Set result
			result = true;
		}

		// Return result
		return result;
	}

	bool RemovePokemonByName(std::string name) {
		bool result = false;

		for (int i = 0; i < team.size(); i++) {
			Pokemon currentPokemon = team[i];

			if (currentPokemon.GetName() == name) {
				team[i] = Pokemon();

				result = true;

				break;
			}
		}

		return result;
	}

	Pokemon GetPokemonByPosition(int position) {
		return team[position];
	}

	Pokemon GetPokemonByName(std::string name) {
		Pokemon pokemon = Pokemon();

		for (int i = 0; i < team.size(); i++) {
			Pokemon currentPokemon = team[i];

			if (currentPokemon.GetName() == name) {
				pokemon = team[i];
	
				break;
			}
		}

		return pokemon;
	}
};