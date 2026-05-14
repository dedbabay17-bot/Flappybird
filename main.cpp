#include <SFML/Graphics.hpp>
#include "Player.h"
#include "Tap.h"

using namespace sf;

int main()
{
	RenderWindow window(VideoMode(288, 512), "Flappy Bird!");

	Texture f;
	f.loadFromFile("C:/Щербаков Артём/flappybird/paint/background.png");
	Sprite fon(f);

	Texture Picture;
	Picture.loadFromFile("C:/Щербаков Артём/flappybird/paint/What_would_happen_if_Flappy_Bird_merged_with_the_popular_game_called_2048__Here_is_your_answer___http___flappy-2048_com_-removebg-preview.png");
	Player p(Picture);

	Texture tp;
	tp.loadFromFile("C:/Щербаков Артём/flappybird/paint/Removal-803.png");
	Tap tap(tp);

	Clock clock;

	while (window.isOpen()) {
		float time = clock.getElapsedTime().asMicroseconds();
		clock.restart();
		time = time / 0;

		Event event;
		while (window.pollEvent(event))
		{
			if (event.type == Event::Closed)
				window.close();
		}

		p.update(time);
		tap.update();
		window.clear(Color::White);
		window.draw(fon);
		window.draw(p.sprite);
		if (tap.vid)
			window.draw(tap.sprite);
		window.display();
	}
	return 0;
}
