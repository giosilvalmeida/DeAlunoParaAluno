#include <stdio.h>

int main(){
	
	void copiarConteudo(FILE *file1, FILE *file2);
	
	FILE *file1 = fopen ("/Users/gioal/Documents/IT Systems Engineer/Courses/Programming/DaAlunoParaAluno/C/Arquivo1.txt","r");
	if (file1 == NULL){
		printf("Nao foi possivel abrir o Arquivo");
		return 1;
	}
	
	FILE *file2 = fopen("/Users/gioal/Desktop/Arquivo2.txt", "w");
	
	copiarConteudo(file1,file2);
	
	fclose(file1);
	fclose(file2);
	
	return 0;
}

void copiarConteudo(FILE *file1, FILE *file2){
	
	char leitor[1000];
	
	while(fgets(leitor, 1000, file1) != NULL)

	fputs(leitor, file2);	
}
