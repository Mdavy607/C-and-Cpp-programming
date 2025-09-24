#include <SDL/SDL.h>
#include "SDL/SDL_opengl.h"
#include <stdio.h>
#include "SDL/SDL_image.h"
#include "string"

#define BLOCOS 18 //quantidade blocos

GLuint loadTexture(const std::string&fileName)
{
    SDL_Surface *imagem = IMG_Load(fileName.c_str()); //carrega imagem
    SDL_DisplayFormatAlpha(imagem);//formato alpha
    unsigned objetct(0);//cria textura
    glGenTextures(1, &objetct);//gera textura
    glBindTexture(GL_TEXTURE_2D, objetct);//tipo de textura 2d

    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_LINEAR);
    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_LINEAR);

    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameterf(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);

    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, imagem->w, imagem->h, 0, GL_RGBA, GL_UNSIGNED_BYTE, imagem->pixels);

    SDL_FreeSurface(imagem);


    return objetct;
}


// A - elemento1 _ inimigo
// B - elemento2 - personagem ou outro elemento

bool colisao(float ax, float ay, float acomp, float aalt, float bx, float by, float bcomp, float balt )
{
    if(ay + aalt < by) return false;
    else if(ay > by+balt) return false;
    else if(ax + acomp < bx) return false;
    else if(ax > bx+bcomp) return false;

    return true; //houve colisao
}

struct bloco
{
    float x;
    float y;
    float comp;
    float alt;
    bool vivo;
};



int main(int argc, char* args[])
{
        SDL_Init(SDL_INIT_EVERYTHING);

        SDL_GL_SetAttribute(SDL_GL_RED_SIZE, 8);
        SDL_GL_SetAttribute(SDL_GL_GREEN_SIZE, 8);
        SDL_GL_SetAttribute(SDL_GL_BLUE_SIZE, 8);
        SDL_GL_SetAttribute(SDL_GL_ALPHA_SIZE, 8);
        SDL_GL_SetAttribute(SDL_GL_BUFFER_SIZE, 32);
        SDL_GL_SetAttribute(SDL_GL_DEPTH_SIZE, 16);
        SDL_GL_SetAttribute(SDL_GL_DOUBLEBUFFER, 1);

        //nome janela
        SDL_WM_SetCaption("Meu primeiro jogo sdl", NULL);

        //Tamanho janela
        SDL_SetVideoMode(600, 400, 32, SDL_OPENGL);

        //cor
        glClearColor(1,1,1,1);

        //area exibida
        glViewport(0 ,0 ,600 ,400 );

        //sombreamento
        glShadeModel(GL_SMOOTH);

        //2D
        glMatrixMode(GL_PROJECTION);
        glLoadIdentity();//desenho geometrico



        glDisable(GL_BLEND);

        //3d
        glDisable(GL_DEPTH_TEST);

        // uso da imagem
        glEnable(GL_BLEND);
        glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);





        bool executando = true;

        SDL_Event eventos;

        //PERSONAGEM
        float personx = 300;
        float persony = 350;
        float personcomp = 50;
        float personalt = 30;


        bool esq = false, dir = false;

        unsigned int person_textura = 0;
        person_textura = loadTexture("img.png");



        //INIMIGO
        float inimigox = 50;
        float inimigoy = 70;
        float inimigoca = 30;

        float velx = 0.1;
        float vely = 0.1;


        //criabloco

        bloco blocos[BLOCOS];

        for(int n = 0, x = 4, y = 10; n < BLOCOS; n++, x += 61)
        {
            if(x > 560)
            {
                x = 4;
                y += 23;
            }

            blocos[n].x = x;
            blocos[n].y = y;
            blocos[n].comp = 60;
            blocos[n].alt = 20;
            blocos[n].vivo = true;
        }



        //Loop do jogo
        while(executando)
        {
            //eventos
            while(SDL_PollEvent(&eventos))
            {
                //techa com o x da janela
                if(eventos.type == SDL_QUIT)
                {
                    executando = false;
                }
                //esc
                if(eventos.type == SDL_KEYUP && eventos.key.keysym.sym == SDLK_ESCAPE)
                {
                    executando = false;
                }

                //anda ou nao
                if (eventos.type == SDL_KEYDOWN )
                {
                    if(eventos.key.keysym.sym == SDLK_LEFT)
                    {
                        esq = true;
                    }
                    else if(eventos.key.keysym.sym == SDLK_RIGHT)
                    {
                        dir = true;
                    }
                }
                else if(eventos.type == SDL_KEYUP)
                {
                    if(eventos.key.keysym.sym == SDLK_LEFT)
                    {
                        esq = false;
                    }
                    else if(eventos.key.keysym.sym == SDLK_RIGHT)
                    {
                        dir = false;
                    }
                }


            }




                //logica

                //movimentos personagem

                if(esq == true)
                {
                    personx -= 0.3;
                }
                else if(dir == true)
                {
                    personx += 0.3;
                }

                ///////////
                if(personx < 0)
                {
                    personx = 0;
                }
                else if (personx + personcomp > 600)
                {
                    personx = 600 - personcomp;
                }


                //movim inimigo

                inimigox += velx;
                for(int n = 0; n < BLOCOS; n ++)
                {
                    if(blocos[n].vivo == true)
                    {
                        if(colisao(inimigox, inimigoy, inimigoca,inimigoca,blocos[n].x,blocos[n].y,blocos[n].comp,blocos[n].alt) == true)
                        {
                            velx = -velx;
                            blocos[n].vivo = false;
                            break;
                        }
                    }
                }
                 for(int n = 0; n < BLOCOS; n ++)
                {
                    if(blocos[n].vivo == true)
                    {
                        if(colisao(inimigox, inimigoy, inimigoca,inimigoca,blocos[n].x,blocos[n].y,blocos[n].comp,blocos[n].alt) == true)
                        {
                            vely = -vely;
                            blocos[n].vivo = false;
                            break;
                        }
                    }
                }




                inimigoy += vely;

                //logica inimigo
                if(inimigox < 0)
                {
                    velx = -velx;
                }
                else if (inimigox + inimigoca > 600)
                {
                    velx = -velx;
                }
                else if (inimigoy < 0)
                {
                    vely = -vely;
                }
                else if(inimigoy + inimigoca > 400)
                {
                    executando = false;
                }
                if (colisao(inimigox, inimigoy, inimigoca, inimigoca, personx, persony, personcomp, personalt) == true)
                {
                    vely = -vely;
                }





                //render
                glClear(GL_COLOR_BUFFER_BIT);

                //inicia matriz desenho
                glPushMatrix();

                //dimensões da matriz
                glOrtho(0, 600, 400, 0, -1, 1);



                //cor matriz
                //glcolor3d 1 ou 0
                //glcolor3f(decimais)
                //glcolor3ub ( R , G , B) - 0 ate 255
                //glcolor4ub(R,G,B,A) 0 ate 255

                glColor4ub(255, 255, 255, 255); //vermelho

                glEnable(GL_TEXTURE_2D);
                glBindTexture(GL_TEXTURE_2D, person_textura);


                //inicia desenho personagem
                glBegin(GL_QUADS); //GL_POINTS, GL_LINES, GL_LINES_LOOP, GL_QUADS, GL_TRIANGLES, GL_POLYGON

                glVertex2f(personx, persony); //3f é pra 3d //primeiro ponto
                glVertex2f(personx+personcomp, persony);//segundo ponto

                glVertex2f(personx+personcomp, persony+personalt);
                glVertex2f(personx, persony+personalt);

                //fecha
                glEnd();

                glDisable(GL_TEXTURE_2D);

                glColor4ub(0, 0, 255, 255); //vermelho

                //desenho inimigo
                glBegin(GL_QUADS); //GL_POINTS, GL_LINES, GL_LINES_LOOP, GL_QUADS, GL_TRIANGLES, GL_POLYGON

                glVertex2f(inimigox, inimigoy); //3f é pra 3d //primeiro ponto
                glVertex2f(inimigox+inimigoca, inimigoy);//segundo ponto

                glVertex2f(inimigox+inimigoca, inimigoy+inimigoca);
                glVertex2f(inimigox, inimigoy+inimigoca);

                //fecha
                glEnd();




                //desenho blocos
                glBegin(GL_QUADS);

                glColor4ub(0, 255, 255, 255);

                for (int n = 0; n < BLOCOS; n++)
                {
                    if(blocos[n].vivo == true)
                    {
                        glVertex2f(blocos[n].x, blocos[n].y);
                        glVertex2f(blocos[n].x + blocos[n].comp, blocos[n].y);
                        glVertex2f(blocos[n].x + blocos[n].comp, blocos[n].y + blocos[n].alt);
                        glVertex2f(blocos[n].x, blocos[n].y + blocos[n].alt);
                    }
                }

                //fecha
                glEnd();




                //fecha matriz
                glPopMatrix();



                //ANIMACAO
                SDL_GL_SwapBuffers();


            }






        //SDL_Delay(5000);

        SDL_Quit();

}
