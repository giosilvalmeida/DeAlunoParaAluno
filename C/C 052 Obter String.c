#include <stdio.h>

int main()

{
	char nome[20];
	char sobrenome[20];
	
	printf("Insira seu nome e sobrenome: \n");
	scanf ("%s %s", &nome, &sobrenome);
	
	printf("%s $s\n", nome, sobrenome);
	
	return 0;
}
