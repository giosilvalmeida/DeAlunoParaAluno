#include<stdio.h>

int main(){
	
	char x[100];
	
	FILE *file = fopen("C:/Users/gioal/Documents/IT Systems Engineer/Courses/Programming/DaAlunoParaAluno/C/Arquivo1", "r");
	
	int i = 0;
	while((x[i] = fgetc(stdin)) != EOF){
		++i;
	}
	
	x[i] = '\0';
	printf("%s", x);
	
	return 0;
}
