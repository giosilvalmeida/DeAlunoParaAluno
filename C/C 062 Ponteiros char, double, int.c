#include<stdio.h>

int main()

{
	int x = 10;
	double y = 20.50;
	char z = 'a';
	
	int *pX = &x;
	double *pY = &y;
	char *pZ = &z;
	
	printf("Endereco x = %i \n - Valor x = %i \n", pX, *pX);
	printf("Endereco y = %i \n - Valor y = %i \n", pY, *pY);
	printf("Endereco z = %c \n - Valor z = %c \n", pZ, *pZ);
	
	
	getchar();
	return 0;
}
