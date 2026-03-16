#include <stdio.h>
#include <locale.h>

int main(){
	float prof, reg;
	
	printf("Insira o numero de alunos que frequenta o ensino profissional:");
	scanf("%f", &prof);
	printf("\nInsira o numero de alunos que frequenta o ensino regular:");
	scanf("%f", &reg);
	
	printf("\nA percentagem de alunos que frequenta o ensino profissional e:%f", prof/reg*(100));
	printf("\nA percentagem de alunos que frequnenta o ensino regular e:%f", reg/prof*(100));
	
	return 0;
	
}
