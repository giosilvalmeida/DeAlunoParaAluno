#include <stdio.h>

struct horario{
	int hora;
	int minuto;
	int segundo;
	
};

int main()
{
	void receberHorarios(struct horario list[5]);
	void printHorarios(struct horario list[5]);	
	struct horario listaHorarios[5];
	
	receberHorarios(listaHorarios);
	printfHorarios(listaHorarios);
	
	return 0;
}

void receberHorarios(struct horario lista[5])
{
	int i;
	for(i = 0; i < 5; ++i){
		printf("Digite o %i Primeiro Horario(hh:mm:ss \n", i +1);
		scanf ("%i: %i: %i:", 	&lista[i].hora,
								&lista[i].minuto,
								&lista[i].segundo);
	}
}

void printHorarios(struct horario lista[5])
{
		int i;
		for(i = 0; i < 5; ++i){
		printf("O Primeiro Horario Eh = %i %i %i \n", i +1);
		scanf ("%i: %i: %i:", 	&lista[i].hora,
								&lista[i].minuto,
								&lista[i].segundo);
	}
		
}

