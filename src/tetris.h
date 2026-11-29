#pragma once
#include "gameUi.h"


class tetris {

public :
	//init all variables in the constructor
	tetris();
	// main game loop
	void gameLoop();
	// events
	void handleEvent();
	// update variables / states
	void updateGame();
	// drawing stuff
	void renderGame();

private:
	//main window
	RenderWindow window;
	//ui class
	gameUi game_ui;


};