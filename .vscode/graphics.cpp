#include <SFML/Graphics.hpp>

int main() {
    // Create a window (800x600 pixels)
    sf::RenderWindow window(sf::VideoMode(800, 600), "Line and Circle Example");

    // Create a circle (radius 50, positioned at (200, 200), red color)
    sf::CircleShape circle(50.f);
    circle.setPosition(200.f, 200.f);
    circle.setFillColor(sf::Color::Red);

    // Create a line using VertexArray (from (100, 100) to (300, 300), blue color)
    sf::VertexArray line(sf::Lines, 2);
    line[0].position = sf::Vector2f(100.f, 100.f);
    line[0].color = sf::Color::Blue;
    line[1].position = sf::Vector2f(300.f, 300.f);
    line[1].color = sf::Color::Blue;

    // Main loop
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        // Clear the window
        window.clear();

        // Draw the circle and line
        window.draw(circle);
        window.draw(line);

        // Display everything
        window.display();
    }

    return 0;
}