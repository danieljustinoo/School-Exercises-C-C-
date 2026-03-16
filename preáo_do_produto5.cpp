#include<stdio.h>
#include<locale.h>

int main(){
	
	float prod;
	setlocale(LC_ALL,"");
	printf("Introduza o preço do produto:");
	scanf("%f", &prod);
	printf("O preço do produto com desconto é %f",prod-prod*0.09);
	
}
