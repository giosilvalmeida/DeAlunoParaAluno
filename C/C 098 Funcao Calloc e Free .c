#include<stdio.h>
#include<stdlib.h>

int main(void){
	
	int *p; 
	p = (int *) calloc(5, sizeof(int));
	
	int i;
	for(i = 0; i < 10; ++i){
		pritf("Endereco de p%i = %p | Valor de p%i = %i\n", i, (p+1), i, *(p+i));
	}
	
	return 0;	
}
