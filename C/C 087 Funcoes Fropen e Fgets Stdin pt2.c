#include <stdio.h>

int main(){
	
	char x[100];
	
	FILE *file = fopen("/Users/gioal/Documents/IT Systems Engineer/Courses/Programming/DaAlunoParaAluno/C/Arquivo1.txt", "r");
	
	fgets(x, 100, file);
	printf("%s\n",x);
	
	fropen("/Users/gioal/Desktop/Arquivo2.txt", "r", file);
	fgets(x, 100, file);
	printf("%s\n", x);

}
