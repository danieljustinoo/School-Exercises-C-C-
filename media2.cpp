#include<stdio.h>
#include<locale.h>

int main(){
	
	int n1 , n2 , n3;
	setlocale (LC_ALL,"");
	//fazer a média de 3 numeros 
	printf("Introduza um numero:"),
	scanf("%d", &n1);
	printf("Introduza outro numero:");
	scanf("%d", &n2);
	printf("Intrduza outro numero:");
	scanf ("%d", &n3);
	printf("O resultado da media e: %d+%d+%d*3=%d",n1 , n2, n3 , n1+n2+n3*3);
	
}
