#include<stdio.h>
#include<locale.h>

int main (){

    int n1;
    setlocale (LC_ALL,"");
    //Colocar um número 
    printf("Introduza um número inteiro:");
	scanf("%d", &n1);	
	printf("O resultado do sucessor é %d\n", n1+1);
	printf("O resultado do antecessor é %d", n1-1);	
	
}

