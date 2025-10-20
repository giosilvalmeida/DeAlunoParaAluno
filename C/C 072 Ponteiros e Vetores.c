#include <stdio.h>

int main()

{
	int vetor[3] = {1,2,3};
	
	int *ponteiro = &vetor[0];
	++ponteiro;
	printf("%p", *ponteiro);
	
	
	return 0;
}
