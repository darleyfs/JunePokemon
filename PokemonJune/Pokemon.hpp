#pragma once
#include <string>
#include <vector>
#include "Type.hpp"
#include "Move.hpp"

class Pokemon {
	std::string name;
	Type type1;
	Type type2;
	int maxHealth;
	int currentHealth;
	int attack;
	int defense;
	int special;
	std::vector<Move> moves;

public:
	Pokemon() {
		name = "";
		type1 = Type::NONE;
		type2 = Type::NONE;
		maxHealth = -1;
		currentHealth = -1;
		attack = -1;
		defense = -1;
		special = -1;
		moves = std::vector<Move>(4);
	}

	Pokemon(std::string _name, Type _type1, Type _type2,
		int _maxHealth, int _currentHealth, int _attack,
		int _defense, int _special) {

		name = _name;
		type1 = _type1;
		type2 = _type2;
		maxHealth = _maxHealth;
		currentHealth = _currentHealth;
		attack = _attack;
		defense = _defense;
		special = _special;
		moves = std::vector<Move>(4);
	}

	Pokemon(std::string _name, Type _type1, Type _type2,
		int _maxHealth, int _currentHealth, int _attack,
		int _defense, int _special, std::vector<Move> _moves) {

		name = _name;
		type1 = _type1;
		type2 = _type2;
		maxHealth = _maxHealth;
		currentHealth = _currentHealth;
		attack = _attack;
		defense = _defense;
		special = _special;
		moves = _moves;
	}

	Type GetType1() {
		return type1;
	}

	Type GetType2() {
		return type2;
	}

	std::string GetName() {
		return name;
	}

	int GetAttack() {
		return attack;
	}

	int GetDefense() {
		return defense;
	}

	int GetLevel() {
		// TODO: Update this to be a member variable
		return 5;
	}

	// Get a Move

	// Forget Move

	// Learn Move
};