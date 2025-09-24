#include <stdio.h>
#include <stdlib.h>

float unm = 0;
    float op = 0;



int main()
{




	printf("===========================================================");
	printf("\n    =Seja bem vindo a calculadora de volumes internos.=\n");
	printf("===========================================================\n\n");



	printf("\nVolumes calculáveis : \n");
	printf("\n Paralelepípedo ou cubo--[1]  \n");
	printf(" Esfera------------------[2] \n");
	printf(" Cilindro----------------[3] \n ");
	printf("Cone--------------------[4] \n ");
	printf("PIrâmide----------------[5] \n ");

	printf("\nDigite o número do formato correspondente \n");
	printf(">>> ");

	scanf("%f", &op);

	printf("\n\n============================");
	printf("\n=Unidades de medida ======== \n============================\n");

	printf("= Metros (M) -----------[1]=  \n");
	printf("= Centímetros (Cm) -----[2]= \n");
	printf("= MIlímetros (Mm) ------[3]= \n");
	printf("============================\n");

	printf("\n============================\n");
	printf("=Tabela de conversão========\n");
	printf("============================\n");
	printf("=1M³ =  1L (LITRO)         =\n=1Cm³ = 1Ml (MILILITRO)    =\n=1Mm³ = 0,001Ml (MILÍMETRO)=");
	printf("\n============================\n");
	printf("\n\nAgora digite o número da unidade de medida  \n");
	printf(">>> ");

	scanf("%f", &unm);




	// [CUBO]

	if (op == 1)
	{
		float num1, num2, num3, result = 0;


		printf("\n\nDIgite o valor do comprimento  ");
		printf("\n>>> ");
		scanf("%f", &num1);

		printf("\nDIgite o valor da altura  ");
		printf("\n>>> ");
		scanf("%f", &num2);

		printf("\n\nDIgite o valor da largura  ");
		printf("\n>>> ");
		scanf("%f", &num3);


		result = (num1 * num2 * num3);

		if (unm == 1)
		{
			printf("\nO volume total é de %f", result);
			printf(" M³\n");
		}
		if (unm == 2)
		{
			printf("\nO volume total é de %f", result);
			printf(" Cm³\n");
		}
		if (unm == 3)
		{
			printf("\nO volume total é de %f", result);
			printf(" Mm³\n");
		}
		if (op == 1)
		{

			float calcs = 0;

			printf("\n\nVocê deseja visualizar os cálculos que foram feitos?\n");
			printf("SIM [1] - NÃO [2] \n");
			printf(">>> ");

			scanf("%f", &calcs);

			if (calcs == 1)
			{
				printf("\n\n %f x %f x %f = %f \n", num1, num2, num3, result);
			}
			if (calcs == 2)
			{
				printf("sem comando");

			}
		}
	}


	// [ESFERA]

	if (op == 2)
	{
		float raio, result, result2, result3 = 0;


		printf("\n\nDIgite o valor do Raio  ");
		printf("\n>>>");
		scanf("%f", &raio);

		//result = pow(raio, 3);
		result2 = (4 * 3.14 * result);
		result3 = (result2 / 3);


		if (unm == 1)
		{
			printf("\nO volume total é de %f", result3);
			printf(" M³\n");
		}
		if (unm == 2)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Cm³\n");
		}
		if (unm == 3)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Mm³\n");
		}
		if (op == 2)
		{

			float calcs2 = 0;

			printf("\n\nVocê deseja visualizar os cálculos que foram feitos?\n");
			printf("SIM [1] - NÃO [2] \n");
			printf(">>> ");

			scanf("%f", &calcs2);

			if (calcs2 == 1)
			{
				printf("\n\n R³= %f \n 3.14 x 4 x %f= %f \n %f  /3= %f  ", result, result,
					   result2, result2, result3);
			}
			if (calcs2 == 2)
			{
				printf("sem comando");

			}
		}
	}

	// [CILINDRO]

	if (op == 3)
	{
		float raio, alt, result, result2 = 0;


		printf("\n\nDIgite o valor do Raio  ");
		printf("\n>>> ");
		scanf("%f", &raio);

		printf("\n\nDIgite o valor da Altura  ");
		printf("\n>>> ");
		scanf("%f", &alt);

		//result = pow(raio, 2);
		result2 = (alt * 3.14 * result);


		if (unm == 1)
		{
			printf("\nO volume total é de %f", result2);
			printf(" M³\n");
		}
		if (unm == 2)
		{
			printf("\nO volume total é de %f", result2);
			printf(" Cm³\n");
		}
		if (unm == 3)
		{
			printf("\nO volume total é de %f", result2);
			printf(" Mm³\n");
		}
		if (op == 3)
		{

			float calcs3 = 0;

			printf("\n\nVocê deseja visualizar os cálculos que foram feitos?\n");
			printf("SIM [1] - NÃO [2] \n");
			printf(">>> ");

			scanf("%f", &calcs3);

			if (calcs3 == 1)
			{
				printf("\n\n R²= %f \n 3.14 x %f  x %f= %f \n %f  ", result, result, alt,
					   result2);
			}
			if (calcs3 == 2)
			{
				printf("sem comando");

			}
		}
	}

	// [CONE]

	if (op == 4)
	{
		float raio, alt, result, result2, result3 = 0;


		printf("\n\nDIgite o valor do Raio  ");
		printf("\n>>>");
		scanf("%f", &raio);

		printf("\n\nDIgite o valor da Altura  ");
		printf("\n>>>");
		scanf("%f", &alt);

		//result = pow(raio, 2);
		result2 = (3.14 * result * alt);
		result3 = (result2 / 3);


		if (unm == 1)
		{
			printf("\nO volume total é de %f", result3);
			printf(" M³\n");
		}
		if (unm == 2)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Cm³\n");
		}
		if (unm == 3)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Mm³\n");
		}
		if (op == 4)
		{

			float calcs4 = 0;

			printf("\n\nVocê deseja visualizar os cálculos que foram feitos?\n");
			printf("SIM [1] - NÃO [2] \n");
			printf(">>> ");

			scanf("%f", &calcs4);

			if (calcs4 == 1)
			{
				printf("\n\n R²= %f \n 1 x 3.14 x %f  x %f= %f \n %f /3= %f  ", result, result, alt, result3, result2, result3);
			}
			if (calcs4 == 2)
			{
				printf("sem comando");

			}
		}
	}


	// [PIRÂMIDE]

	if (op == 5)
	{
		float base, alt, result, result2, result3 = 0;


		printf("\n\nDIgite o valor da base  ");
		printf("\n>>>");
		scanf("%f", &base);

		printf("\n\nDIgite o valor da Altura  ");
		printf("\n>>>");
		scanf("%f", &alt);

		result = pow(base, 2);
		 result2 = (result * alt * 1);
		result3 = (result2 / 3);


		if (unm == 1)
		{
			printf("\nO volume total é de %f", result3);
			printf(" M³\n");
		}
		if (unm == 2)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Cm³\n");
		}
		if (unm == 3)
		{
			printf("\nO volume total é de %f", result3);
			printf(" Mm³\n");
		}
		if (op == 5)
		{

			float calcs5 = 0;

			printf("\n\nVocê deseja visualizar os cálculos que foram feitos?\n");
			printf("SIM [1] - NÃO [2] \n");
			printf(">>> ");

			scanf("%f", &calcs5);

			if (calcs5 == 1)
			{
				printf("\n\n R²= %f \n 1 x %f  x %f= %f \n %f /3= %f  ", result, result,alt, result2, result2, result3);
			}
			if (calcs5 == 2)
			{
				printf("sem comando");

			}
		}
	}



    return 0;
}
