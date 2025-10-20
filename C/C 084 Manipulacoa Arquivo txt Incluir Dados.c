#include <stdio.h>
#include <stdlib.h>

int main ()

{
	FILE *file;
	file = fopen("string.txt", "a");
	
	if(file == NULL){
		printf("Arquivo nao pode ser aberto");
		getchar();
		exit(1);
	}
	
	fprintf(file, "Primeira linha\n");
	
	char frase[] = "segunda linha";
	fputs(frase, file);
	
	char caractere = '3';
	fputc (caractere, file);
	
	fclose(file);
	
	system("pause");
	return 0;
}
