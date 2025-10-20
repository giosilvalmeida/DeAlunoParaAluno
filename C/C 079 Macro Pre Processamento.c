#include <stdio.h>

#define MAIOR(x, y) > y ? x : y
#define E_MINUSCULO(char) char >= 'a' && char <= 'z'

int main(){
	
	char x = 'a';
	
	if(E_MINUSCULO(x)){
		printf("E uma letra minuscula");
	}else{
		printf("Nao e uma letra minuscula");
	}
	printf|("%i\n", MAIOR(100, 50));
}
