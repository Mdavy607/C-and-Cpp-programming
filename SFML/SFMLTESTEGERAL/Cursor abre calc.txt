#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{
    string click="0";



    Texture Btn;
    Btn.loadFromFile("recursos/Botao.png");

    Sprite Bt(Btn);

    Bt.setOrigin(Vector2f(91, 60.5));
    Bt.setPosition(Vector2f(300,300));
    Bt.setScale(Vector2f(1,1));
    Bt.setColor(Color(255,255,255,255));




    RenderWindow window(VideoMode(600, 600), "Eventos");
    window.setFramerateLimit(60);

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

            /*switch(evento.key.code)
            {
                case Mouse::Left:


            }*/

        }

        auto mouse_pos = Mouse::getPosition(window);
        auto translated_pos = window.mapPixelToCoords(mouse_pos);

        if(click=="0" &&evento.key.code == Mouse::Left &&Bt.getGlobalBounds().contains(translated_pos)){
            cout << "O cursor esta sobrepondo o botao.";
            click="calc";
        }


        if(click == "calc"){

        do{//do1


        /////////////////////////

            string op;

            float n,n2,res = 0;
            int ox = 1;

            cout << "      ===================================================\n";
            cout << "      ====================CALCULADORA====================\n";
            cout << "      ===================================================\n\n\n";


            cout << "==============================================================\n";
            cout << "==A calculadora aceita os seguintes operadores matematicos: ==\n";
            cout << "==============================================================\n";
            cout << "===== SOMA + , SUBTRACAO - , DIVISAO / , MULTIPLICACAO * =====\n";
            cout << "===== SAIR sair ==============================================\n";
            cout << "==============================================================\n";


            cout << "===== N: ";
            cin >> n;

        do{


            if(ox == 1 && click == "calc"){

                    cout << "===== | + , - , / , * |: ";
                    cin >> op;

                    if(op == "sair" ){
                        click = "sair";
                        break;
                    }

                    cout << "===== N: ";
                    cin >> n2;


                    if(op == "+" ){
                        res = n+n2;
                    }
                    if(op == "-" ){
                            res = n - n2;
                    }
                    if(op == "*" ){
                            res = n * n2;
                    }
                    if(op == "/" ){
                        res = n/n2;
                    }
                    ox = 0;
            }else{

                cout << "\n===== | + , - , / , * |: ";
                cin >> op;

                if(op == "sair" ){
                    click = "sair";
                    break;
                }

                cout << "===== N: ";
                cin >> n2;
                cout << "\n";

                if(op == "+"){
                    res = res + n2;
                }
                if(op == "-" ){
                    res = res - n2;
                }
                if(op == "*" ){
                    res = res*n2;
                }
                if(op == "/" ){
                    res = res/n2;
                }

            }

            cout << "===== Resultado: ";
            cout << res;

        }while(op == "+" || op == "-" || op == "*" || op == "/");

        click="sair";
         if( click == "sair"){
            cout << "Deseja sair do programa?";
            cin >> click;
            if(click == "1"){
                click = "0";
                break;
            }
            if(click == "2"){
                click = "calc";
            }
        }

        }while(click == "calc");//do1
    }





            window.clear(Color::Blue);

            window.draw(Bt);

            window.display();
    }
}
