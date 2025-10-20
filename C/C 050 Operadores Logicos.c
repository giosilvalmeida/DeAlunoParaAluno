#include<stdio.h>

int main()

{
	int idade;
	
	printf("Sua idade\n");
	scanf ("%i", &idade);
	
	if (idade >= 20 && idade <= 40){
		printf("Deu Certo \n");
	}
	else {
		printf("Nao deu Certo\n");
	}
	
	return 0;
}
