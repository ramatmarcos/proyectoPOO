#include <SFML/Graphics.hpp>
using namespace sf;
/* Para correr archivo cuando dé error:
SFML_PREFIX="$(brew --prefix sfml)"
clang++ -std=c++17 pruebasfml.cpp -o pruebasfml \
    -I"$SFML_PREFIX/include" \
    -L"$SFML_PREFIX/lib" \
  -lsfml-graphics -lsfml-window -lsfml-system && ./pruebasfml
*/

int main(int argc, char *argv[]) {
    RenderWindow w(VideoMode({800, 600}), "Prueba SFML 3");
    Texture textura;
    if (!textura.loadFromFile("pollito.png")) {
        return 1;
    }
    Sprite pollito(textura);

    const Vector2f tam_textura(textura.getSize());
    const Vector2f tam_ventana(w.getSize());
    const float lado_maximo = 400.f; // tamaño máximo en pantalla

    const float escala = std::min(lado_maximo / tam_textura.x, lado_maximo / tam_textura.y);

    pollito.setOrigin(tam_textura / 2.f); // en píxeles de la textura, sin escalar
    pollito.setScale({escala, escala});
    pollito.setPosition(tam_ventana / 2.f);


    while (w.isOpen()) {
        while (const std::optional event = w.pollEvent()) {
            if (event->is<Event::Closed>()) {
                w.close();
            }
        }
        w.clear(Color(255,255,255,255));
        w.draw(pollito);
        w.display();
    }

    return 0;
}