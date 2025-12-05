#include <SFML/Graphics.hpp>

enum class Direction { None, Left, Right, Up, Down };

int main()
{
    sf::RenderWindow window(sf::VideoMode({800,600}), "Snake the Game");

    sf::RectangleShape player(sf::Vector2f(50.0f, 50.0f));
    player.setFillColor(sf::Color::Green);
    player.setPosition({375.0f, 275.0f});

    float speed = 200.0f;
    sf::Clock clock;
    Direction currentDirection = Direction::None;

    while (window.isOpen())
    {
        float deltaTime = clock.restart().asSeconds();

        // Process events
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();

            //Key for the Movement
            if (event->is<sf::Event::KeyPressed>())
            {
                auto key = event->getIf<sf::Event::KeyPressed>()->code;

                if (key == sf::Keyboard::Key::Left)
                    currentDirection = Direction::Left;
                else if (key == sf::Keyboard::Key::Right)
                    currentDirection = Direction::Right;
                else if (key == sf::Keyboard::Key::Up)
                    currentDirection = Direction::Up;
                else if (key == sf::Keyboard::Key::Down)
                    currentDirection = Direction::Down;
            }
        }
    //Movement Logic
    switch (currentDirection)
    {
    case Direction::Left:
        player.move({-speed * deltaTime, 0.0f});
        break;
    case Direction::Right:
        player.move({speed * deltaTime, 0.0f});
        break;
    case Direction::Up:
        player.move({0.0f, -speed * deltaTime});
        break;
    case Direction::Down:
        player.move({0.0f, speed * deltaTime});
        break;
    default:
        break;
    }

    window.clear();
    window.draw(player);
    window.display();
    }

return 0;
}
