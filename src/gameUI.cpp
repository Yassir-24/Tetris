#include "gameUi.h"
#include <iostream>

gameUi::gameUi() : blocksContainer({ 400, 600 }) {
	blocksContainer_r = 0;
	blocksContainer_b = 0;
	blocksContainer_g = 0;

	blocksContainer.setFillColor(Color::Transparent);
	blocksContainer.setOutlineThickness(20.f);
	blocksContainer.setOutlineColor(
		Color(blocksContainer_r,blocksContainer_b, blocksContainer_g)
	);
	blocksContainer.setPosition({ 100,100 });

	// test/////////////////
	makeBlockShape();
}

void gameUi::makeBlockShape() {

	//test///////////////////////
	int selected_shape = 0;
		////////////////
	float margin_between_parts_x = 0;
	float margin_between_parts_y = 0;
	//a block is composed of 8 parts/rects
	for (size_t j = 0; j < 8; j++)
	{	
		if (block_shapes[selected_shape][j] == 1) {
			RectangleShape block_part({ 20, 20 });
			Vector2f position = { 300.f + margin_between_parts_x, 400.f + margin_between_parts_y };
			block_part.setPosition(position);
			block_part.setFillColor(Color::Yellow);
			block_part.setOutlineThickness(1.f);
			block_part.setOutlineColor(Color::Black);


			block.push_back(block_part);
		}
		else {
			RectangleShape block_part({ 20, 20 });
			Vector2f position = { 300 + margin_between_parts_x, 400 + margin_between_parts_y };
			block_part.setPosition(position);
			block_part.setFillColor(Color::Transparent);

			block.push_back(block_part);
		}
		margin_between_parts_x += 20;
		/////////
		std::cout << "list : " << j << std::endl;
		std::cout << "margin x : " << margin_between_parts_x << std::endl;
		std::cout << "margin y : " << margin_between_parts_y << std::endl;
		///////
		if (margin_between_parts_x >= 80) {
			margin_between_parts_x = 0;
			margin_between_parts_y = 20;
		}
	}
	
}

void gameUi::drawBlockShape(RenderWindow& window) {
	for (size_t i = 0; i < block.size(); i++)
	{
		window.draw(block[i]);
	}
}

void gameUi::drawUi(RenderWindow& window) {
	window.draw(blocksContainer);
	drawBlockShape(window);
}