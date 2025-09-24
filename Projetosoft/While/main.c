#include <stdlib.h>
#include <stdio.h>
#include <math.h>

int exec = 0;
int shutdown = 0;


int main()
{
	do
	{


	printf("\n\tsistema iniciado\n\n");
	printf("Digite um numero :\n");
	scanf("%i", &exec);


		if (exec == 2)
		{
			do
			{

				// Variàveis
				float num1, num2, adicao, subtrair, divisao, multiplicacao, resto, potencia = 0;
				int op = 0;

				// Inicialização da calc

				printf("\t========Davysystems calculator beta 1.0========\n");
				printf("\n\n-Calc started-\n\n");

				// Recebendo dados

				printf("Digite o primeiro número:\n");
				printf("\n>>>  ");

				scanf("%f", &num1);

				printf("\nDigite o segundo número:\n");
				printf("\n>>>  ");

				scanf("%f", &num2);

				// Càlculos

				adicao = (num1 + num2);
				subtrair = (num1 - num2);
				divisao = (num1 / num2);
				multiplicacao = (num1 * num2);
				potencia = pow(num1, num2);

				// Acões

				printf("\n\nDigite o número da operação desejada:\n");
				printf("Adição (1)\n");
				printf("Subtrair (2)\n");
				printf("Dividir (3)\n");
				printf("Multiplicação (4)\n");
				printf("Todos resultados (5)\n");
				printf("Potenciação (6)\n");

				printf("\nNúmero da operação:\n");
				printf("\n>>>  ");
				scanf("%i", &op);

				// Resultado

				if (op == 1)
				{
					printf("O resultado é: %f", adicao);
				}
				if (op == 2)
				{
					printf("O resultado é: %f", subtrair);
				}
				if (op == 3)
				{
					printf("O resultado é: %f", divisao);
				}
				if (op == 4)
				{
					printf("O resultado é: %f", multiplicacao);
				}
				if (op == 5)
				{
					printf("\n\nO resultado da soma é: %f\n", adicao);
					printf("O resultado da subtração é: %f\n", subtrair);
					printf("O resultado da divisão é: %f\n", divisao);
					printf("O resultado da multiplicação é: %f\n", multiplicacao);
					printf("O resultado da potencia è: %f\n", potencia);
				}
				if (op == 6)
				{
					printf("O resultado é: %f", potencia);
				}
				if (exec == 2)
				{
					printf("Continuar?\n\n");

					scanf("%i", &exec);
				}
			}
			while (exec == 2);z
		}
	}while (exec == 3);
	 return 0;
	}
