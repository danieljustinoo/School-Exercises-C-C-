#include <stdlib.h>
#include <stdio.h>
#include <locale.h>
#include <iostream>

using namespace std;

int main(){
	
	setlocale(LC_ALL,"");
	
	
	//declaração de variáveis 
	int a;
	float b; 
	char c;
	bool d;
	
	//atribuir valores
	a=2;
	b=1.5;
	c='b';
	d=true;
	
	//Escrever no ecrâ
	//printf("Valor:%d", a);
	//printf("\t Valor:%f", b);
	//printf("\t Valor:%c", c);
	//printf("\t Valor:%d", d);
	std::cout<<"Valor:"<<a; 
	std::cout<<"\nValor:"<<b;
	std::cout<<"\nValor:"<<c;
	std::cout<<"\nValor:"<<d;
	
	return 0;	
}
