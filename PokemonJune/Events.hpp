#pragma once
#include "UI.hpp"

class Events {
	// Member fields
	UI ui;

public:

	// Default constructor
	Events() {
		ui = UI();
	}

	// Start of the game
	std::string Introduction() {
		ui.MessageBox("Welcome to the Wonderful World of Pokemon!");
		ui.MessageBox("Pokemon are just like normal animals but\n  we make them fight!");

		std::string name = ui.PromptUser("Name", "By the way, what's your name?");

		ui.MessageBox("Welcome, " + name + "!");

		ui.MessageBox("My grandson is the only other kid and town,\n  and he's a bit of a bully...");

		std::string rivalName = ui.PromptUser("Rival name", "What's his dumb name again??");

		ui.MessageBox("Yea, f*$& " + rivalName + ".");
		ui.MessageBox("All my homies hate, " + rivalName + ".");
	
		return name;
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

		int anotherChoice = 0;

		do {
			anotherChoice = ui.DisplayMenuAndPromptUser(moreMenuOptions);

			if (anotherChoice == 1) {
				ui.MessageBox(name + " decides to touch grass.\n  What a legend.");
			}
			else {
				ui.MessageBox(name + " isn't gonna touch grass today.\n  Big mood.");
			}
		} while (anotherChoice == 2);

		ui.MessageBox("Prof Oak freaks out");
	}

	void PokemonSelection() {

	}

	// void RivalBattle(){ }
};