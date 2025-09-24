#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;



int main()
{
//////////VAR////////////////////// /////////////////////////////////////////////////


    static string exec = "test";
    int mvnt[50]{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};

///////////////////////////////////////////////////////////////////////////////////////

    RenderWindow window(VideoMode(800, 600), "Eventos");
    window.setFramerateLimit(60);


    while(window.isOpen())
        {
            Event evento;

            window.clear(Color::Blue);

            auto mouse_pos = Mouse::getPosition(window);
            auto translated_pos = window.mapPixelToCoords(mouse_pos);


            if(exec=="test"){

                    RectangleShape Rect;

                    Rect.setOrigin(Vector2f(1,1));
                    Rect.setSize(Vector2f(1,1+evento.mouseMove.y));
                    Rect.setFillColor(Color::Green);
                    Rect.setPosition(Vector2f(0,0));




                    window.draw(Rect);
                    }




            while(window.pollEvent(evento))
            {
                switch(evento.type){

                    case Event::Closed:
                    window.close();
                    return 0;
                    break;

        //mouse pos
                    case Event::MouseMoved:
                        cout << "Pos X - Y mouse : "<<  evento.mouseMove.y <<" - " << evento.mouseMove.y << endl;
                        break;
                }
            }

            window.display();
    }
}
