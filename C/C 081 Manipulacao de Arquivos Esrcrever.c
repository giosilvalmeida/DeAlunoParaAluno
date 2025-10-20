#include<stdio.h>

int main(){
	
	FILE *file;
	file = fopen("teste.txt", "W");
	fprintf(file,"pao com mortadela.");
	fclose(file);
	
}
