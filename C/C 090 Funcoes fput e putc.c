#include<stdio.h>

int main(){
	
	char x[] = "coxinha";
	
	FILE *file = fopen("C:/Users/gioal/Documents/IT Systems Engineer/Courses/Programming/DaAlunoParaAluno/C/Arquivo1.txt", "W");
	
	int i = 0;
	while(x[i] != '\0'){
		
		putc(x[i], file);
		++i;
	}
	
}
