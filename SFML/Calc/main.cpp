#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{
    RenderWindow window(VideoMode(380, 560), "Eventos");
    window.setFramerateLimit(60);

    Texture Fclc;
    Fclc.loadFromFile("Calc/FundoCalc.png");

    Sprite FC(Fclc);

    FC.setOrigin(Vector2f(140, 280));
    FC.setPosition(Vector2f(140,280));
    FC.setScale(Vector2f(1,1));
    FC.setColor(Color(255,255,255,255));

    while(window.isOpen())
    {
        Event evento;


        while(window.pollEvent(evento))
        {
            switch(evento.type){

                case Event::Closed:
                window.close();
                return 0;
                break;




            }
        }






            window.clear(Color::Blue);


            window.draw(FC);
            window.display();
    }
}
