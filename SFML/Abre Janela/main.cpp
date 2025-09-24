#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{


    Texture p1;
    int x=1,y=1;
    bool mc=false,mc0=false;

    p1.loadFromFile("recursos/papel1.jpg");

    Sprite Pp1(p1);






    RenderWindow anim(VideoMode(1280, 800), "Eventos");
    anim.setFramerateLimit(60);

    while(anim.isOpen())
    {

        Event evento;

        while(anim.pollEvent(evento))
        {
            switch(evento.type){

                case Event::Closed:
                anim.close();
                return 0;
                break;

                case Event::KeyPressed:
                    if(evento.key.code == Keyboard::A)
                        mc=true;
                        mc0=false;
                    if(evento.key.code == Keyboard::B)
                        mc=false;
                        mc0=false;
                    if(evento.key.code == Keyboard::C){
                        x=0;
                        y=0;
                    }
                    if(evento.key.code == Keyboard::D){
                        mc0=true;
                        mc==false;
                    }
            }
        }



            anim.clear(Color::Blue);


            if(mc==true){

                if(x<4320){
                x=x+160;
                cout << "x";
                }
                if(y<3240){
                y=y+120;
                cout << "y";

                Pp1.setPosition(Vector2f(640,400));
                Pp1.setScale(Vector2f(0.3,0.3));
                Pp1.setOrigin(Vector2f(2160, 1620));
                }
            }

            if(mc0==true){

                if(x>0){
                x=x-160;
                cout << "x";
                }
                if(y>0){
                y=y-120;
                cout << "y";

                Pp1.setPosition(Vector2f(640,400));
                Pp1.setScale(Vector2f(0.3,0.3));
                Pp1.setOrigin(Vector2f(2160, 1620));
                }
            }

            Pp1.setTextureRect( IntRect(0,0,x,y));

            anim.draw(Pp1);





            anim.display();
    }
}
