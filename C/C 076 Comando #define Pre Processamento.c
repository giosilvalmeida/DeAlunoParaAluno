#include <stdio.h>

#define SIM 100
#define NAO -100

int main()

{
	int x;
	printf("Digite um Numero inteiro: ");
	scanf("%i", &x);
	
	if(x <= 10){
		printf("%i", NAO);
	}else {
		printf("%i", SIM);
	}
	
	return 0;
}
