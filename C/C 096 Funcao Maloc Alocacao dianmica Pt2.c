#include <stdio.h>
#include <stdlib.h>

int main(){
	
	int *p = (int *) malloc(sizeof(int));
	
	if (p == NULL){
		printf("malloc nao funcionou");
	}
	
	printf("%i", *p);
	
	return 0;
}
