#pragma once
#include <SFML/Graphics.hpp>

using namespace sf;

class gameUi {
public:

	gameUi();
	void makeBlockShape();
	void drawBlockShape(RenderWindow& window);
	void drawUi(RenderWindow& window);

private:
	// will be the delimiter for the blocks falling
	RectangleShape blocksContainer;
	// rgb vars so i can manipulate the delimiter colors
	int blocksContainer_r;
	int blocksContainer_g;
	int blocksContainer_b;

	// block shapes map/matrix
	int block_shapes[6][8] = {
		{ 0,0,0,0,1,1,1,1 },
		{ 0,1,1,0,0,1,1,0 },
		{ 0,0,0,0,1,1,1,1 },
		{ 0,0,0,0,1,1,1,1 },
		{ 0,0,0,0,1,1,1,1 },
		{ 0,0,0,0,1,1,1,1 },
	};

	//actual block to draw
	std::vector<RectangleShape> block;
};