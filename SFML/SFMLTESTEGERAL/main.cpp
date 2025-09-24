#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;



int main()
{
//////////VAR//////////////////////SFMLTESTEGERAL/////////////////////////////////////////////////

    static string exec = "test";
    bool clk=false;
    static int x=0,y=0;

///////////////////////////////////////////////////////////////////////////////////////

    RenderWindow window(VideoMode(800, 600), "Eventos");
    window.setFramerateLimit(60);


    while(window.isOpen())
        {
            Event evento;

            window.clear(Color::Blue);

            auto mouse_pos = Mouse::getPosition(window);
            auto translated_pos = window.mapPixelToCoords(mouse_pos);


            switch(evento.type){

                case Event::Closed:
                window.close();
                return 0;
                break;

                //mouse pos
                case Event::MouseMoved:
                    cout << "Pos X mouse : "<<  evento.mouseMove.x << endl;
                    x = evento.mouseMove.x;

                    cout << "Pos Y mouse : "<< evento.mouseMove.y << endl;
                    y = evento.mouseMove.x;

                    cout << endl;
                    break;

                case Event::KeyPressed:
                    if(evento.key.code == Keyboard::A){
                        cout << x;
                    }
                break;

            }


            if(exec == "test" ){



                RectangleShape Rterm;

                Rterm.setSize(Vector2f(40,40));
                Rterm.setFillColor(Color::Black);


                if(evento.type == Event::MouseButtonPressed){
                    if(evento.key.code == Mouse::Left &&Rterm.getGlobalBounds().contains(translated_pos)){
                    clk = true;
                    }
                }
                if(evento.type == Event::MouseButtonReleased){
                    if(evento.key.code == Mouse::Left &&Rterm.getGlobalBounds().contains(translated_pos)){
                    clk = false;
                    }
                }


                if(clk == true){
                    Rterm.setPosition(Vector2f(evento.mouseMove.x,evento.mouseMove.y));
                }

                Rterm.setOutlineColor(Color::White);
                Rterm.setOutlineThickness(1);



                window.draw(Rterm);
            }






            window.display();
    }
}
