#pragma once
#include <SFML/Graphics.hpp>

using namespace sf;

class Player {
public:
	FloatRect rect;
	Sprite sprite;
	float curFrame;

	Player(Texture& image) {
		sprite.setTexture(image);
		sprite.setTextureRect(IntRect(0, 0, 38, 25));

		rect.left = 125;
		rect.top = 100;

		curFrame = 0;
	}
	void update(float time) {
		curFrame += 0.005 * time;
		if (curFrame > 3)
			curFrame -= 3;

		sprite.setTextureRect(IntRect(38 * int(curFrame), 0, 38, 25));

		sprite.setPosition(rect.left, rect.top);
	}
};