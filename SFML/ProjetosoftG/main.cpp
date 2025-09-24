#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;









int main()
{
////VAR/////////////////////////////////////

    string BTLS, WPRS,BTNCS,CFNDS,IMGUS,TEXTS,NVBRS;
    string APPBRS,CLKBRS,MNBRS;

    int Alp[50]{0,845,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};
    string Var[50]{"0","845","0","0","0","0","0","0","0","0""0","0","0","0","0""0","0","0","0","0""0","0","0","0","0""0","0","0","0","0"};

    WPRS = "recursos/Fundo1.jpg";
    BTLS = "recursos/FirstScreen.png";
    BTNCS = "recursos/Botao.png";
    CFNDS = "recursos/CaixaFundo1.png";
    IMGUS = "recursos/ErrorLoad.png";
    NVBRS = "recursos/barra cinza.png";
    APPBRS = "recursos/barra lateral.png";
    CLKBRS = "recursos/menu.png";
    MNBRS = "recursos/AbaMenu.png";



    TEXTS = "Usuário";


//\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\\//

    static int Rx = 1280,Ry = 800,Hz = 75;
    int BootA=100,BootT=0;

    RenderWindow window(VideoMode(Rx, Ry), "Beta-testV-3.0");
    window.setFramerateLimit(Hz);

    //RECURSOS BÁSICOS DA INICIALIZAÇÃO

    static string exec = "boot";

    Font Arial,Comici;
    Arial.loadFromFile("recursos/Fontes/arial.ttf");
    Comici.loadFromFile("recursos/Fontes/comici.ttf");

/////////////////////////////////////////////////

    Text Loguser(TEXTS,Arial,40);

    Texture wallpaper,botlogo,botaocomum,caixafundo,imagemuser;
    Texture navbar,appbar,clickbar,abamenu;

    botlogo.loadFromFile(BTLS);
    wallpaper.loadFromFile(WPRS);
    botaocomum.loadFromFile(BTNCS);
    caixafundo.loadFromFile(CFNDS);
    imagemuser.loadFromFile(IMGUS);
    navbar.loadFromFile(NVBRS);
    appbar.loadFromFile(APPBRS);
    clickbar.loadFromFile(CLKBRS);
    abamenu.loadFromFile(MNBRS);


    Sprite WPR(wallpaper),BTL(botlogo),BTNC(botaocomum),CFND(caixafundo),CFND2(caixafundo);
    Sprite BTNC2(botaocomum),IMGU(imagemuser),NVBR(navbar),APPBR(appbar),CLKBR(clickbar);
    Sprite MNBR(abamenu);







/////////////////////////////////////////////////
    while(window.isOpen())
    {
        Event evento;

        window.clear(Color::Black);

        auto mouse_pos = Mouse::getPosition(window);
        auto translated_pos = window.mapPixelToCoords(mouse_pos);


            if(exec == "boot"){

                Text Boottext("DavySoft Enterprise System \nVersão: 2.0.1 beta ",Comici,20);
                Boottext.setFillColor(Color::Green);
                Boottext.setPosition(0,660);

                Text Iniciando("Iniciando [InterfaceRectangles_V0.1]...",Arial,20);
                Iniciando.setFillColor(Color::Blue);
                Iniciando.setPosition(900,680);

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
                    exec = "Sysini";
                }

                window.draw(DavySoft);
                window.draw(Boottext);
            }




            if(exec=="Sysini"){



                BTL.setOrigin(Vector2f(640, 400));
                BTL.setPosition(Vector2f(640,400));
                BTL.setScale(Vector2f(1,1));
                BTL.setColor(Color(255,255,255,255));

                BTNC.setOrigin(Vector2f(91, 60.5));
                BTNC.setPosition(Vector2f(1145,690));
                BTNC.setScale(Vector2f(1,1));

                BTNC2.setOrigin(Vector2f(91, 60.5));
                BTNC2.setPosition(Vector2f(126,690));
                BTNC2.setScale(Vector2f(1,1));

                if(Alp[0,0] < 255)
                    Alp[0,0] = Alp[0,0]+5;

                BTNC.setColor(Color(Alp[0,0],Alp[0,0],Alp[0,0],Alp[0,0]));
                BTNC2.setColor(Color(Alp[0,0],Alp[0,0],Alp[0,0],Alp[0,0]));

                CFND.setOrigin(Vector2f(292, 163.5));
                CFND.setPosition(Vector2f(958,586.5));
                CFND.setScale(Vector2f(1,1));
                CFND.setColor(Color(255,255,255,255));

                CFND2.setOrigin(Vector2f(292, 163.5));
                CFND2.setPosition(Vector2f(312,586.5));
                CFND2.setScale(Vector2f(1,1));
                CFND2.setColor(Color(255,255,255,255));

                IMGU.setOrigin(Vector2f(127.5, 100));
                IMGU.setPosition(Vector2f(785,520));
                IMGU.setScale(Vector2f(0.8,0.8));
                IMGU.setColor(Color(255,255,255,255));

                Loguser.setFillColor(Color::Black);
                Loguser.setPosition(700,690);
                Loguser.setOutlineColor(Color::White);
                Loguser.setOutlineThickness(1);



                if(evento.key.code == Mouse::Left &&BTNC2.getGlobalBounds().contains(translated_pos)){
                    cout << "Mouse click botao2";
                    cout << "Rmode";
                    exec="Rmode";
                }




                window.draw(BTL);

                if(evento.key.code == Mouse::Left &&BTNC.getGlobalBounds().contains(translated_pos)){
                    exec="hmscr";
                    Alp[0,0]=0;
                }


                if(CFND.getGlobalBounds().contains(translated_pos)){
                    CFNDS = "recursos/CaixaFundo2.png";
                    caixafundo.loadFromFile(CFNDS);
                    window.draw(CFND);
                }else{
                    CFNDS = "recursos/CaixaFundo1.png";
                    caixafundo.loadFromFile(CFNDS);
                    window.draw(CFND);
                }
                if(CFND2.getGlobalBounds().contains(translated_pos)){
                    CFNDS = "recursos/CaixaFundo2.png";
                    caixafundo.loadFromFile(CFNDS);
                    window.draw(CFND2);
                }else{
                    CFNDS = "recursos/CaixaFundo1.png";
                    caixafundo.loadFromFile(CFNDS);
                    window.draw(CFND2);
                }

                window.draw(BTNC);
                window.draw(BTNC2);
                window.draw(IMGU);
                window.draw(Loguser);


                }

                if(exec == "Rmode"){

                    static int Mov[50]{0,40,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0};

                    static string RmE="0Ex";

                    //BASICS
                    RectangleShape Atf,Nvbar,Mnbar,Menu;
                    /////////////////////////////////////////////////

                    Atf.setFillColor(Color::Black);
                    Atf.setPosition(0,0);
                    Atf.setSize(Vector2f(1280,800));
                    Atf.setOrigin(Vector2f(640,400));
                    Atf.setOutlineColor(Color::Black);
                    Atf.setOutlineThickness(1);



                    Nvbar.setFillColor(Color::Blue);
                    Nvbar.setPosition(0,740);
                    Nvbar.setSize(Vector2f(1280,59));
                    Nvbar.setOutlineColor(Color::White);
                    Nvbar.setOutlineThickness(1);

                    Mnbar.setFillColor(Color::Green);
                    Mnbar.setPosition(100,750);
                    Mnbar.setSize(Vector2f(450,40));
                    Mnbar.setOutlineColor(Color::Red);
                    Mnbar.setOutlineThickness(1);

                    window.draw(Atf);
                    window.draw(Nvbar);
                    window.draw(Mnbar);

                    if(evento.key.code == Mouse::Left &&Mnbar.getGlobalBounds().contains(translated_pos)){
                    RmE="Opmn";
                    }

                    if(RmE=="Opmn"){

                            Menu.setFillColor(Color(72,61,139));
                            Menu.setPosition(100,750);

                            if(Mov[0]<300&&RmE=="Opmn")
                            Mov[0]=Mov[0]+5;
                            Menu.setSize(Vector2f(450,-Mov[0]));

                            Menu.setOutlineColor(Color::Yellow);
                            Menu.setOutlineThickness(5);


                            window.draw(Menu);
                    }




                }

                if(exec=="hmscr"){

                    WPR.setOrigin(Vector2f(2160, 1620));
                    WPR.setPosition(Vector2f(640,400));
                    WPR.setScale(Vector2f(0.3,0.3));

                    if(Alp[0,0] < 255)
                    Alp[0,0] = Alp[0,0]+15;

                    WPR.setColor(Color(Alp[0,0],Alp[0,0],Alp[0,0],Alp[0,0]));

                    NVBR.setOrigin(Vector2f(320, 22.5));
                    CLKBR.setOrigin(Vector2f(181, 13));

                    if(Alp[0,1]>775){
                        Alp[0,1]--;
                    }
                    NVBR.setPosition(Vector2f(360,Alp[0,1]));
                    NVBR.setScale(Vector2f(1.1,1.1));
                    NVBR.setColor(Color(255,255,255,255));

                    CLKBR.setPosition(Vector2f(360,Alp[0,1]+10));
                    CLKBR.setScale(Vector2f(1.1,1.1));
                    CLKBR.setColor(Color(255,255,255,255));


                    MNBR.setOrigin(Vector2f(181, 125));
                    MNBR.setScale(Vector2f(1,1));
                    MNBR.setColor(Color(255,255,255,255));













                    window.draw(WPR);
                    window.draw(NVBR);
                    window.draw(CLKBR);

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
                    cout << "Pos X mouse : "<<  evento.mouseMove.x << endl;
                    cout << "Pos Y mouse : "<< evento.mouseMove.y << endl;

                    cout << endl;
                    break;

            }
        }



            window.display();
    }
}
