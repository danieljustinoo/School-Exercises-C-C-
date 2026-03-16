#include <stdio.h>
#include <locale.h>
int main()
{
	setlocale(LC_ALL,"");
	//ler caracter 
	
	char letra = 'X' ;
	printf("O valor de c é %c \n",letra);
	printf("Insira um novo caracter\n");
	scanf("%c", &letra);
	printf("O novo valor de c é %c \n", letra);
	
}
