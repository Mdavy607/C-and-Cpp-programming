#include <iostream>
#include<SFML/Graphics.hpp>
#include <string>
#include<ctime>
#include<cstdlib>
#include<cmath>
#include<ctime>
#include<chrono>
#include<unistd.h>
#include<windows.h>


using namespace std;
using namespace chrono;
using namespace sf;

//////////////////////////////CERTO-PJG

int main()
{
    //START
    string exec, ini;

    do{
    cout << " \n";
    cout << "               =====================================\n";
    cout << "               =========Iniciar o Sistema?==========\n";
    cout << "               =====================================";
    cout << "\n\n                       [S] ou [N]\n\n";
    cin >> ini;

    if(ini == "s" ||ini =="S")
        exec = "menu";
    if(ini == "n" ||ini == "N")
        return 0;
    }while(ini != "s"&&ini != "S"&&ini != "n"&&ini != "N" );

    //START.end

    //texto INI

    String sentence,mp,terminal;

    Font fonte;
    fonte.loadFromFile("Fonte.ttf");

    //T.ini

     //texto MENU PRINCIPAL
    mp = "M\ne\nn\nu\n \nP\nr\ni\nn\nc\ni\np\na\nl\n";
    Text tmp(mp, fonte, 35);
    tmp.setFillColor(Color::White);
	tmp.setPosition(65,160);

	//texto Terminal
    terminal = "Terminal:";
    Text term(terminal, fonte, 30);
    term.setFillColor(Color::White);
	term.setPosition(172,48);

    //textomenuprinc.end

    //REC. terminal
	Text texto(sentence, fonte, 20);
	texto.setFillColor(Color::White);
	texto.setPosition(312,68);


	//Clock
/*
    int hr,min,sec;
    char hrd[80],mind[80],secd[80];

    time_t t;
    struct tm * infoTempo;

    time(&t);
    infoTempo=localtime(&t);



    while(true){
        system("cls");
        cout<<hr<<" : "<<min<<" : "<<sec<<endl;
        sec++;
        if(sec==60){
            min++;
            sec=0;
            if(min==60){
                hr++;
                min=0;
                if(hr==12){
                    hr=0;
                }
            }
        }
        sleep(1);

    hrd=hr;
    mind=min;
    secd=sec;


	strftime(hrd,80,"%I", infoTempo);
	strftime(mind,80,"%M", infoTempo);
	strftime(secd,80,"%S", infoTempo);


	Text dclock(hrd, fonte, 30);
    dclock.setFillColor(Color::White);
	dclock.setPosition(44,40);*/

	//Data
	string data;
	data = "00/00/0000";

	Text tdata(data, fonte, 18);
    tdata.setFillColor(Color::White);
	tdata.setPosition(34,100);

	//Rectangle shape
    RectangleShape Rterm;
    Rterm.setSize(Vector2f(115,45));
    Rterm.setFillColor(Color::Black);
    Vector2f rectanglePosition(308,54);

    Rterm.setPosition(rectanglePosition);
    Rterm.setOutlineColor(Color::White);
    Rterm.setOutlineThickness(1);

    //cursor
    RectangleShape cursor;
    cursor.setSize(Vector2f(2,10));
    cursor.setFillColor(Color::White);


    cursor.setPosition(rectanglePosition);
    cursor.setOutlineColor(Color::White);
    cursor.setOutlineThickness(1);


    //Var



    //Ver.end



    RenderWindow window(VideoMode(800, 800), "ProjetosoftGr");
    window.setFramerateLimit(60);

    //menu princ IMAGEM.op
    Texture MP;

    MP.loadFromFile("Imagens/Principal Menu.png");

    Sprite MPs;

    MPs.setTexture(MP);
    //menu princ IMAGEM.end

    while (window.isOpen())
    {
        sf::Event e;
        while (window.pollEvent(e))
        {
            switch(e.type)
            {
                case Event::Closed:
                window.close();
                return 0;
                break;



                //TextREC
                case Event::TextEntered:
                    if(e.text.unicode >= 32)
                        sentence += (char)e.text.unicode;
                     else if(e.text.unicode == 8 && sentence.getSize() > 0)
                        sentence.erase(sentence.getSize() - 1, sentence.getSize());

                    texto.setString(sentence);

                //ENTER
                    case Event::KeyPressed:
                    if(e.key.code == Keyboard::Enter && sentence != "")
                    {
                        string ch;
                        ch = sentence;
                        cout << "Texto: ";
                        cout << ch;
                        cout << "\n";
                        sentence = "";
                    }
                    break;
                //TextREC,end

                   //mouse pos
                case Event::MouseMoved:
                    cout << "Pos X mouse : "<<  e.mouseMove.x << endl;
                    cout << "Pos Y mouse : "<< e.mouseMove.y << endl;

                    cout << endl;
                    break;
            }






        }










    //DRAW/performenance managment
    if(exec == "menu")
    {
        window.draw(MPs);
        window.draw(tmp);

        window.draw(term);
//        window.draw(dclock);
        window.draw(tdata);
        window.draw(Rterm);
        window.draw(texto);
        window.draw(cursor);
    }






    //DRAW.end

        //window.clear();
        window.display();
    }

    return 0;
}
