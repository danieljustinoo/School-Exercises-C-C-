#include<stdio.h>
#include<locale.h>

int main(){
	
	float tempo, km; 
	setlocale(LC_ALL,"");
	printf("Introduza o tempo perdido:");
	scanf("%f", &tempo);
	printf("Intrdouza os km:");
	scanf("%f", &km);
	printf("A velocidade da media é %f", km/tempo); 

}
