#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{

    static string exec="start", wprs="recursos/default.jpg",DSS ="recursos/DavySoft.png";
    static int Alp[50]{0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};

    Font arial,sansation;
    arial.loadFromFile("recursos/arial.ttf");
    sansation.loadFromFile("recursos/sansation.ttf");

    Texture wallpaper,DSoft;

    Text DavySoft(DSS, sansation, 50);


    wallpaper.loadFromFile(wprs);
    DSoft.loadFromFile(Davysoft)

    Sprite WPR(wallpaper),DS(DSoft);


    RenderWindow window(VideoMode(1280, 800), "Eventos");
    window.setFramerateLimit(60);

    auto mouse_pos = Mouse::getPosition(window);
    auto translated_pos = window.mapPixelToCoords(mouse_pos);


        while(window.isOpen())
        {
            Event evento;

            window.clear(Color::Blue);




            if(exec == "start"){



                    WPR.setOrigin(Vector2f(2160, 1620));
                    WPR.setPosition(Vector2f(640,400));
                    WPR.setScale(Vector2f(0.3,0.3));
                    if(Alp[0,0] < 255 ){
                        Alp[0,0]=Alp[0,0]+5;
                    }
                    WPR.setColor(Color(Alp[0,0],Alp[0,0],Alp[0,0],Alp[0,0]));


                    DavySoft.setFillColor(Color::White);
                    DavySoft.setPosition(640,400);
                    DavySoft.setOrigin(Vector2f())








                    window.draw(WPR);
                }




           while(window.pollEvent(evento))
            {

                switch(evento.type){

                    case Event::MouseMoved:
                        cout << "Pos X mouse : "<<  evento.mouseMove.x << endl;
                        cout << "Pos Y mouse : "<< evento.mouseMove.y << endl;
                        cout << endl;
                    break;

                    case Event::Closed:
                    window.close();
                    return 0;
                    break;
                }
            }







                window.display();
        }









    return 0;
}
