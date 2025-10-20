#include<stdio.h>

int main()

{
	void funcaoPrint(int x, int vetor[]);
	int x = 10;
	int vetor[3] = {10};
	
	funcaoPrint(x, vetor);
	
	printf("Variavel Int na funcao Principal = %i \n", x);
	printf("Vetor na Funcao Principal = %i \n", vetor[1]);
	
	return 0;
}

void funcaoPrint(int x, int vetor[])

{
	x = x + 10;
	vetor[1] = 20;
	
	printf("Variavel int na funcao Print = %i \n", x);
	printf("Vetor na Funcao Print = %i \n\n\", vetor[1]);
	
	return 0;
}
