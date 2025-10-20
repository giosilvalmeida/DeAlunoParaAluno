#include <stdio.h>

int main()
{
	
	int base;
	int altura;
	int area;
	
	printf("Digite o valor da Base:");
	scanf("%i", &base);
	
	printf("Digite o valor da altura:");
	scanf("%i", &altura);
	
	area = base * altura;
	
	printf("O valor da Area do retangulo e = %i\n", area);
	
	
	return 0;
}
