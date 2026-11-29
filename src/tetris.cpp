#include "tetris.h"


tetris::tetris() : window(VideoMode({ 600,800 }), "TETRIS"){
	
}

void tetris::gameLoop() {
	while (window.isOpen()) {
		handleEvent();
		updateGame();
	}
}

void tetris::handleEvent() {
	while (auto event = window.pollEvent()) {
		if (event->getIf<Event::Closed>())
			window.close();
	}
}

void tetris::updateGame() {
	window.clear(Color(125, 125, 125));
	renderGame();
	window.display();
}

void tetris::renderGame() {
	game_ui.drawUi(window);
}