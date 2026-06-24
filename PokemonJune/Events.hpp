#pragma once
#include "UI.hpp"
#include "Trainer.hpp"

class Events {
	// Member fields
	UI ui;

public:

	// Default constructor
	Events() {
		ui = UI();
	}

	// Start of the game
	void Introduction(Trainer &_player, Trainer &_rival) {
		ui.MessageBox("Welcome to the Wonderful World of Pokemon!");
		ui.MessageBox("Pokemon are just like normal animals but\n  we make them fight!");

		std::string name = ui.PromptUser("Name", "By the way, what's your name?");
		
		_player.SetName(name);

		ui.MessageBox("Welcome, " + name + "!");

		ui.MessageBox("My grandson is the only other kid and town,\n  and he's a bit of a bully...");

		std::string rivalName = ui.PromptUser("Rival name", "What's his dumb name again??");
		_rival.SetName(rivalName);


		ui.MessageBox("Yea, f*$& " + rivalName + ".");
		ui.MessageBox("All my homies hate, " + rivalName + ".");
	}

	void WakeUp(std::string name) {
		// Wake Up, and futz around in our room
		ui.MessageBox(name + " wakes up in their room.");

		ui.MessageBox("What do you want to do with your day?");

		std::vector<std::string> menuOptions = {
			"Play video games", "Go back to sleep",
			"Go on your computer", "Go outside"
		};

		int choice = 0;

		do {
			choice = ui.DisplayMenuAndPromptUser(menuOptions);

			switch (choice) {
			case 1: // video games
				ui.MessageBox(name + " decides to play video games all day.");
				break;
			case 2: // go to sleep
				ui.MessageBox(name + " decides to go back to sleep.\n  Today just ain't the day.");
				break;
			case 3: // computer
				ui.MessageBox(name + " turns on their computer,\n  but the internet is out. Dumb.");
				break;
			case 4: // go outside
				ui.MessageBox(name + " decides to go outside.\n  Maybe even touch some grass.");
				break;
			default:
				break;
			}
		} while (choice != 4);

	}

	void TouchGrass(std::string name) {
		// Touch Grass
		ui.MessageBox(name + " goes outside, and wanders around a bit.");
		ui.MessageBox(name + " stops briefly at a patch of tall grass\n  at the entrance of the town");

		std::vector<std::string> moreMenuOptions = { "Touch grass", "Don't touch grass" };

		int choice = 0;

		do {
			choice = ui.DisplayMenuAndPromptUser(moreMenuOptions);

			if (choice == 1) {
				ui.MessageBox(name + " decides to touch grass.\n  What a legend.");
			}
			else {
				ui.MessageBox(name + " isn't gonna touch grass today.\n  Big mood.");
			}
		} while (choice == 2);

		ui.MessageBox("* Prof Oak freaks out *");
	}

	void PokemonSelection(Trainer& _player, Trainer& _rival) {

		// TODO: DIALOGUE
		
		Pokemon bulbasaur = Pokemon("Bulbasaur", Type::GRASS, Type::POISON, 45, 45, 49, 49, 45);
		Pokemon squirtle = Pokemon("Squirtle", Type::WATER, Type::NONE, 44, 44, 48, 65, 50);
		Pokemon charmander = Pokemon("Charmander", Type::FIRE, Type::NONE, 39, 39, 52, 43, 50);

		// TODO: Give pokemon moves

		std::vector<std::string> menuOptions = {
			bulbasaur.GetName(), squirtle.GetName(), charmander.GetName()
		};

		int choice = 0;
		bool result = false;

		do {
			choice = ui.DisplayMenuAndPromptUser(menuOptions);

			switch (choice) {
			case 1: // bulbasaur
				result = _player.AddPokemonToTeam(bulbasaur);

				if (result) {
					ui.MessageBox(bulbasaur.GetName() + " was added to " + _player.GetName() + "'s team!");
					
					_rival.AddPokemonToTeam(charmander);

					// TODO: Add text confirmation
				}

				break;
			case 2: // squirtle
				result = _player.AddPokemonToTeam(squirtle);

				if (result) {
					ui.MessageBox(squirtle.GetName() + " was added to " + _player.GetName() + "'s team!");
					
					_rival.AddPokemonToTeam(bulbasaur);

					// TODO: Add text confirmation
				}

				break;
			case 3: // Charmander
				result = _player.AddPokemonToTeam(charmander);
				
				if (result) {
					ui.MessageBox(charmander.GetName() + " was added to " + _player.GetName() + "'s team!");
				
					_rival.AddPokemonToTeam(squirtle);

					// TODO: Add Text confirmation
				}
				
				break;
			default:
				break;
			}

		} while (choice < 1 || choice > menuOptions.size());

		// Flavor
	
	}

	void RivalBattle(){ 
		// TODO: Player calls first pokemon with health
		
		// TODO: Rival calls first pokemon with health
		
		// TODO: Start a coin

		// TODO: Based on the coin flip, either the player or rival goes first

		// TODO: At the end of each turn, flip the coin over

		// TODO: Continue looping until all pokemon on either trainers team have 0 health
	}
};