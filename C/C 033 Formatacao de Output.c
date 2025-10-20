#include <stdio.h>

int main(void)

{
	int intVar = 9999999;
	int intVar2 = 10;
	double doubleVar = 100.123456789;
	
	// Formatacao Variaveis Inteiras
	
	printf("Variavel Inteira %%d = %d\n", intVar);
	printf("Variavel Inteira %%i = %i\n", intVar);
	printf("Variavel Inteira %%x = %x\n", intVar);
	printf("Variavel Inteira %%o = %o\n", intVar);
	printf("\n");
	
	// Formatacao Variaveis float e double
	
	printf("Variavel double %%f = %f\n", intVar);
	printf("Variavel doublr %%e = %e\n", intVar);
	printf("Variavel Inteira %%g = %g\n", intVar);
	printf("Variavel Inteira %%a = %a\n", intVar);
	printf("\n");
}
