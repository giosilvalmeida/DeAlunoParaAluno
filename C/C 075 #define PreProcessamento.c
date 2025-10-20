#include <stdio.h>

#define PI 3.14159
#define NULO 0

double areaCirculo(double raio){
	
	return raio * raio * PI;
	
}

int main(){
	
	double areaCirculo(double raio);
	double r;
	int i = 3;
	
	while(i != NULO){
		printf("Digite o Raio do Circulo: ");
		scanf("%lf", &r);
		printf("A area do Circulo e %lf \n ", areaCirculo(r));
		--i;
	}
	return 0;
}
