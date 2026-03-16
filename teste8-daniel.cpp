#include <stdio.h>
#include <locale.h>

int main (){
	float prod , iva ;
	setlocale(LC_ALL,"");
	printf("Introduza o valor do produto:");
	scanf("%f", &prod);
	printf("Introduza o valor do iva:");
	scanf("%f", &iva);
	printf("O valor do produto com desconto é:%f", prod-prod/iva);
	
	
	
	return 0;
}
