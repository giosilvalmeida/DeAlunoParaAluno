#include <stdio.h>

int main()

{
	char palavra[6] = {'B', 'r', 'a', 's', 'i', 'l'};
	char palavra[] = {'B', 'r', 'a', 's', 'i', 'l'};
	char palavra[7] = {"Brasil\0"};
	char palavra[] = {"Brasil\0"};
	char palavra [] = "Brasil\0";
	
	printf("%s \n", palavra[]);
	
	return 0;
	
	return 0;
}
