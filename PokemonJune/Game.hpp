#pragma once
#include "Trainer.hpp"
#include "Events.hpp"

class Game {
	Trainer player;
	Trainer rival;
	Events e;

public:
	Game() {	
		player = Trainer();
		rival = Trainer();
	}

	Game(Trainer _player, Trainer _rival) {
		player = _player;
		rival = _rival;
	}

	void Start() {
		e.Introduction(player, rival);
		e.WakeUp(player.GetName());
		e.TouchGrass(player.GetName());
		e.PokemonSelection(player, rival);
	}
};