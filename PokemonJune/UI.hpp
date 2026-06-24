#pragma once
#include <iostream>
#include <vector>
#include <string>
#include <thread>

// User interface methods
class UI {
	void ClearScreen() {
		system("cls");
	}

	void PressEnterToContinue() {
		std::cout << "Press enter to continue...";
		std::cin.get();
	}

	void TypeWriterEffect(std::string message) {
		for (int i = 0; i < message.size(); i++) {
			std::cout << message[i];

			std::this_thread::sleep_for(std::chrono::milliseconds(25));
		}
	}

public:
	void MessageBox(std::string message) {
		ClearScreen();

		std::string divider = "===============================================\n";

		// Display divider
		std::cout << divider << std::endl;

		// Display padding
		std::cout << "  ";

		// Display each character one at a time
		TypeWriterEffect(message);

		// New line
		std::cout << "\n" << std::endl;

		// Display closing divider
		std::cout << divider << std::endl;

		PressEnterToContinue();
	}

	// Prompts user using provided text and priming instructions
	std::string PromptUser(std::string promptText, std::string primeText) {

		// Initial placeholder variable
		std::string result = "";

		// Prime the user with the prime text
		MessageBox(primeText);

		// Validation loop
		do {
			ClearScreen();

			// Prompt the user
			std::cout << promptText << ": ";

			// Capture input
			getline(std::cin, result);

			// Provide error text (if needed)
			if (result == "") {
				std::cout << promptText << " can not be empty!\n\n" << std::endl;

				PressEnterToContinue();
			}
			// continue if invalid
		} while (result == "");

		return result;
	}

	int DisplayMenuAndPromptUser(std::vector<std::string> menuOptions) {
		int choice = 0;
		std::string tempChoice = "";
		
		do {
			ClearScreen();

			// Display all menu options
			for (int i = 0; i < menuOptions.size(); i++) {
				// [1] Option Text
				std::cout << "[" + std::to_string(i + 1) + "] " << menuOptions[i] << std::endl;
			}

			// Prompt for the choice
			std::cout << "\nChoice: ";

			getline(std::cin, tempChoice);	// capture in temp string
			choice = std::stoi(tempChoice);	// convert to int

			// Show error text if greater than 1 or less than the last option
			if (choice < 1 || choice > menuOptions.size()) {
				std::cout << "Invalid menu selection. Please try again.\n\n";

				PressEnterToContinue();
			}

		// Continue so long as the selection isn't an available option.
		} while (choice < 1 || choice > menuOptions.size());
	
		return choice;
	}
};