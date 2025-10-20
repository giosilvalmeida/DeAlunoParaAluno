#include <stdio.h>

int main(){
	
	char x[100];
	
	fgets(x, 100, stdin);
	
	freopen("/Users/gioal/Documents/IT Systems Engineer/Courses/Programming/DaAlunoParaAluno/C/Arquivo1.txt", "r", stdin);
	
	printf("%s", x);
}
