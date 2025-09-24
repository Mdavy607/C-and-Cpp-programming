#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{
    RenderWindow window(VideoMode(1500, 1000), "Eventos");
    window.setFramerateLimit(60);


    //Para carregar as duas texturas é necessário criar duas variáveis da
    //da classe textura
    Texture t1,t2;
    //Usar a função loadFromFile ,da classe textura ,para carrega-las
    t1.loadFromFile("imagens/DavySoft logo 1t.png");
    t2.loadFromFile("imagens/VISUAL STUDIO CONFIG.png");


    /*
    //Carregando apenas uma parte das texturas
    t1.loadFromFile("imagens/DavySoft logo 1t.png", IntRect(0,0,521,136.5));
    t2.loadFromFile("imagens/VISUAL STUDIO CONFIG.png" ,IntRect(0,0,403.5, 318));

    //IntRect: argumentos -> (posição(X), pos(Y) , tamanho(X), tamanho(Y))
    //                                                  ORIGEM               TAMANHO CORTE

    */

    //sprites
    //O sprite é basicamente um retângulo totalmente texturizado
    //irei criar dois sprites, um para cada textura

    Sprite DavySoft, VisualC;

    //atribuir as corespondentes texturas a cada um
    DavySoft.setTexture(t1);
    VisualC.setTexture(t2);

    /*
    //Atribuindo as posições dos sprites em relação a janela
    DavySoft.setPosition(Vector2f(0,0));
    VisualC.setPosition(Vector2f( 600,600));


    //Atribuindo escala
    DavySoft.setScale(Vector2f(0.7,0.7));

    //Atribuindo origem
    VisualC.setOrigin(Vector2f(403.5, 318));
    ////////////////////////////////////////(  X  )  (  Y  )


    //Rotacionando sprites
    DavySoft.rotate(0);
    VisualC.rotate(0);

    //Atribuindo cor aos sprites
    VisualC.setColor(Color::Blue);
    */

    //criando controles para um dos sprites

    Vector2f posicao(0,0);


    while(window.isOpen())
    {
        Event e;

        while(window.pollEvent(e))
        {
            if(e.type == Event::Closed)
                window.close();
        }

        if(Keyboard::isKeyPressed(Keyboard::Up))
            posicao.y--;
        if(Keyboard::isKeyPressed(Keyboard::Down))
            posicao.y++;
        if(Keyboard::isKeyPressed(Keyboard::Left))
            posicao.x--;
        if(Keyboard::isKeyPressed(Keyboard::Right))
            posicao.x++;

        //o sprite se move de acordo com a seta pressionada
        VisualC.setPosition(posicao);


        //para desenhar o sprite na tela se usa "window.draw()"
            window.clear();
            //window.draw(DavySoft);
            window.draw(VisualC);
            window.display();
    }
}
