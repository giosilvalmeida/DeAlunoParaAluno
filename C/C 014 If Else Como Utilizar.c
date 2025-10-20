#include <stdio.h>

int main()
{
	int idade;
	
	printf("Favor informar idade:\n");
	scanf("%i", &idade);
	
	if (idade <18)
		printf("Bebidas Alcoolicas nao estao liberadas.\n");
	else
		printf("Bebidas Alcoolicas liberadas.\n");
	
	return 0;		
}
