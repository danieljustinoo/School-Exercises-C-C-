#include<stdio.h>
#include<locale.h>

int main(){
	
	float proad;
	setlocale (LC_ALL,"");
	printf("Ponha o valo do produto:");
	scanf("%f",&proad);
	printf("O valor do seu produto com IVA é %f",proad+proad*0.13);
	
}
