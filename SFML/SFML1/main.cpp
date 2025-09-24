#include<SFML/Graphics.hpp>
#include<iostream>

using namespace std;
using namespace sf; /// NÃO PRECISO INCLUIR O SUFIXO "sf::"

class CaixaDeTexto
{
public:
    CaixaDeTexto(Vector2f _pos, Vector2f _tam, Font& _fonte);

    void evento(Event& e);
    /// Função de evento

    void desenhar(RenderWindow& window); /// Função para desenhar a caixa de texto
    /// O '&' é importante pois os objetos da classe RenderWindow não são copiáveis

    Vector2f pos, tam;
    Font& fonte;
    String texto="";
};

CaixaDeTexto::CaixaDeTexto(Vector2f _pos, Vector2f _tam, Font& _fonte)
: pos(_pos), tam(_tam), fonte(_fonte) {}

void CaixaDeTexto::evento(Event& e)
{
    if(e.text.unicode >=32) /// Adiciona à variável 'texto' o caractere entrado
        texto += static_cast<char>(e.text.unicode);

    else if(e.text.unicode == 8 && texto.getSize()>0)
        texto.erase(texto.getSize()-1); /// Se o usuário clicar o BackSpace, apaga o último caractere
}

void CaixaDeTexto::desenhar(RenderWindow& window)
{
    RectangleShape r, cursor;
    r.setFillColor(Color::White);
    r.setSize(tam);
    r.setPosition(pos);
    r.setOutlineColor(Color::Black);
    r.setOutlineThickness(1);

    Text t;
    t.setCharacterSize((unsigned)tam.y-8);
    t.setPosition(pos+Vector2f(2, 2));
    t.setString(texto);
    t.setFont(fonte);
    t.setFillColor(Color::Black);

    cursor.setFillColor(Color::Black);
    cursor.setSize(Vector2f(1, tam.y-2));
    cursor.setPosition(Vector2f(t.findCharacterPos(texto.getSize()).x, pos.y+1));

    window.draw(r); /// Desenha o retângulo
    window.draw(t); /// Desenha o texto da caixa de texto
    window.draw(cursor); /// Desenha o cursor
}

int main()
{
    RenderWindow window(VideoMode(800, 600), "Recebendo texto \"ao vivo\" ");

    Font fonte;
    fonte.loadFromFile("Fonte.ttf");
    /// Carregue uma fonte aí no seu projeto

    CaixaDeTexto caixa(Vector2f(50, 50), Vector2f(500, 30), fonte);

    /// LOOP DA JANELA
    while(window.isOpen())
    {
        Event e; /// VARIÁVEL DE EVENTOS
        /// LOOP DE EVENTOS
        while(window.pollEvent(e))
        {
            if(e.type == Event::Closed)
                window.close();
            /// CÓDIGO QUE VOCÊ QUER VER
            if(e.type == Event::TextEntered)
            {
                /// Como o tipo da variável "e.text.unicode" está no tipo (int),
                /// é necessário fazer um cast para o tipo char

                cout << "Texto entrado: " << static_cast<char>(e.text.unicode) << endl;
                cout << "Unicode: " << e.text.unicode << endl;

                caixa.evento(e);
            }
        }

        window.clear(Color::White);

        /// DESENHA A CAIXA DE TEXTO
        caixa.desenhar(window);

        window.display();
    }
}
