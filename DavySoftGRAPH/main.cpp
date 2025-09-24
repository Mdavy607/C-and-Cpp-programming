#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{


//RECURSOS DE DEPENDÊNCIA DA INICIALIZAÇÃO


    static int Rx = 1280,Ry = 720,Hz = 75;
    int BootA=100,BootT=0;

    RenderWindow window(VideoMode(Rx, Ry), "Eventos");
    window.setFramerateLimit(Hz);

//RECURSOS BÁSICOS DA INICIALIZAÇÃO

    static string execg = "boot";

    Font Arial,Comici;
    Arial.loadFromFile("recursos/Fontes/arial.ttf");
    Comici.loadFromFile("recursos/Fontes/comici.ttf");




/////////////////////////////////////////////////////////////////////

    while(window.isOpen())
    {
        Event evento;

        window.clear(Color::Black);

        auto mouse_pos = Mouse::getPosition(window);
        auto translated_pos = window.mapPixelToCoords(mouse_pos);


        //////////////////////////////////////////////

        if(execg == "boot"){

            Text Boottext("DavySoft Enterprise System \nVersão: 2.0.1 beta ",Comici,20);
            Boottext.setFillColor(Color::Green);
            Boottext.setPosition(0,660);

            Text Iniciando("Iniciando...",Arial,20);
            Iniciando.setFillColor(Color::Blue);
            Iniciando.setPosition(1150,680);

            if(BootA < 250){
                BootA = BootA+5;
                cout << "Boot";
            }

            Text DavySoft("DavySoft",Comici,BootA);
            DavySoft.setFillColor(Color::Green);
            DavySoft.setPosition(0,0);

             if(BootT <= 300 && BootA >= 250){
                BootT++;
                cout << "Time";
                window.draw(Iniciando);
            }
            if(BootT >= 300 && BootA >= 250){

                cout << "\nSysini\n";
                execg = "Sysini";
            }

            window.draw(DavySoft);
            window.draw(Boottext);
        }

        if(execg == "Sysini"){

        static int bx=1280, by= 720, ox=640, oy=0, px=640, py=0;

        RectangleShape NavBLar;

        NavBLar.setOrigin(Vector2f(ox,oy));
        NavBLar.setSize(Vector2f(bx,by));
        NavBLar.setFillColor(Color::Blue);
        NavBLar.setPosition(Vector2f(px,py));

        if(evento.key.code == Mouse::Left && NavBLar.getGlobalBounds().contains(translated_pos)){
                    cout << "\nMouse click home screen\n";

                    if(py < 670){

                    py=py+10;
                    NavBLar.setPosition(Vector2f(px,py));
                    }
                }
        window.draw(NavBLar);
        }








        //////////////////////////////////////////////

        while(window.pollEvent(evento))
        {
            switch(evento.type){

                case Event::Closed:
                window.close();
                break;


            }
        }





            window.display();
    }
}
