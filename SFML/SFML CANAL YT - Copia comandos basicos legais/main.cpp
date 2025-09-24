#include<iostream>
#include<SFML/Graphics.hpp>


using namespace std;
using namespace sf;

int main()
{
    RenderWindow window(VideoMode(640, 480), "Eventos");
    window.setKeyRepeatEnabled(false);

    Vector2i mouse = Mouse::getPosition();

    while(window.isOpen())
    {
        Event evento;


        while(window.pollEvent(evento))
        {
            if(evento.type == Event::Closed)
                window.close();

                /*
                case Event::Resized:
                    cout << "Janela Redimensionada em : " << evento.size.width << " , " << evento.size.height << endl;
                break;
                */

                /*
                case Event::LostFocus:
                    cout << "A janela PERDEU o foco." << endl;
                    break;
                case Event::GainedFocus:
                    cout << "A janela GANHOU o foco." << endl;
                    break;
                 */

                /*
                case Event::KeyPressed:
                    if(evento.key.code == Keyboard::Space)
                        cout << "A tecla SPACE foi pessionada.\n";
                    break;


                case Event::KeyReleased:
                    if(evento.key.code == Keyboard::Space)
                        cout << "A tecla SPACE foi solta.\n";
                    break;
                */

                /*

                case Event::MouseMoved:
                    cout << "Pos X mouse : "<<  evento.mouseMove.x << endl;
                    cout << "Pos Y mouse : "<< evento.mouseMove.y << endl;

                    cout << endl;
                    break;

                case Event::MouseLeft:
                    cout << "O mouse saiu da janela!"<< endl;
                    break;

                case Event::MouseEntered:
                    cout << "O mouse entrou na janela!"<< endl;
                    break;

                case Event::MouseButtonPressed:
                    if(evento.mouseButton.button == Mouse::Left)
                    {
                        cout << "Botão esquedo do mouse pressionado" << " em: " << evento.mouseButton.x << " , " << evento.mouseButton.y << endl;
                    }
                    if(evento.mouseButton.button == Mouse::Right)
                    {
                        cout << "Botão direito do mouse pressionado" << " em: " << evento.mouseButton.x << " , " << evento.mouseButton.y << endl;
                    }
                    break;

                case Event::MouseButtonReleased:
                    if(evento.mouseButton.button == Mouse::Left)
                    {
                        cout << "Botão esquedo do mouse solto" << " em: " << evento.mouseButton.x << " , " << evento.mouseButton.y << endl;
                    }
                    if(evento.mouseButton.button == Mouse::Right)
                    {
                        cout << "Botão direito do mouse solto" << " em: " << evento.mouseButton.x << " , " << evento.mouseButton.y << endl;
                    }
                    break;

                */

                /*
                case Event::TextEntered:
                    cout << "Texto inserido: " << (char)evento.text.unicode << endl;
                    break;
                */

            /*
                Event::JoystickButtonPressed
                Event::JoystickDisconnected
                Event::JoystickButtonReleased
                Event::JoystickConnected
                Event::JoystickMoved

                Event::SensorChanged

                Event::MouseWheelScolled

                Event::TouchBengan
                Event::TouchEnded
                Event::TouchMoved
            */

            /*
                if(evento.type == Event::KeyPressed)
                {
                    if(evento.key.code == Keyboard::Space)
                    {
                        cout << "Tecla Space pressionada!\n";
                        Mouse::setPosition(Vector2i(250, 250));
                    }
                }
            */


            } //referente while


            /*
            //Mouse
            //Há uma função estática da classe Mouse que retorna a
            //posição do cursor do mouse: Mouse::getPosition()
            //essa função pode ter como parâmetro uma janela (Window ou RenderWindow)
            //desse jeito, ela retornará a posição do cursor do mouse em relação a janela (inclui posição negativa)
            Vector2i mouse = Mouse::getPosition(window);
            cout << "X; " << mouse.x << "Y: " << mouse.y << endl;
            */


            if(Keyboard::isKeyPressed(Keyboard::Up))
            {
                cout << "Tecla UP pessionada!.\n";
                mouse.y--;
            }if(Keyboard::isKeyPressed(Keyboard::Down))
            {
                cout << "Tecla DOWN pessionada!.\n";
                mouse.y++;
            }if(Keyboard::isKeyPressed(Keyboard::Left))
            {
                cout << "Tecla LEFT(esquerda) pessionada!.\n";
                mouse.x--;
            }if(Keyboard::isKeyPressed(Keyboard::Right))
            {
                cout << "Tecla RIGTH(direita) pessionada!.\n";
                mouse.x++;
            }
            Mouse::setPosition(mouse);





            window.clear(Color::Blue);
            window.display();
    }
}
