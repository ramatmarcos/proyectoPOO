#include <SFML/Graphics.hpp>

/* Para correr archivo cuando dé error:
clang++ -std=c++17 pruebasfml.cpp -o pruebasfml \
  -I/opt/homebrew/Cellar/sfml/3.0.2/include \
  -L/opt/homebrew/Cellar/sfml/3.0.2/lib \
  -lsfml-graphics -lsfml-window -lsfml-system && ./pruebasfml
*/

int main() {
    sf::RenderWindow window(sf::VideoMode({800, 600}), "Prueba SFML 3");
    sf::Color color_fondo(240, 230, 0);
 
    while (window.isOpen()) {
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        window.clear(color_fondo);
        window.display();
    }

    return 0;
}