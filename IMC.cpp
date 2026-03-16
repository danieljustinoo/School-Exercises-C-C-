#include <stdio.h>
#include <locale.h>

int main(){
	float pe, alt;
	setlocale (LC_ALL,"");
	char op;
	
	printf("Insira o peso do individuo:");
	scanf ("%f", &pe);
	printf("Insira a altura do individuo:");
	scanf("%f", &alt);
	
	printf("O indice de massa corporea do individuo é: %f\n", pe/alt*alt);
	
	
	
	
}
