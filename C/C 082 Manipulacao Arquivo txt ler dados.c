#include <stdio.h>
#include <stdlib.h>

int main(){
	
	FILE *file;
	file = fopen("test.txt", "r");
	
	if (file == NULL){
		printf("Arquivo nao pode ser Aberto");
		return 0;
	}
	
	int x, y, z;
	
	fscanf(file, "%i %i %i", &x, &y, &z);
	
	printf("%i %i %i", x, y, z);
	
	return 0;
}
