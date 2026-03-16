#include <stdio.h>
#include<locale.h>
#include<iostream>

using namespace std;


int main(){
	int num, valor, max, min;
	setlocale(LC_ALL,"");
	
	cout<<"Escreva quantos numeros vai escolher: "<<endl;
	cin>>num;
	
	cout<<"Escreva o numero: ";
	cin>> valor;
	
	min=valor;
	max=valor;
	
	for(int i=1;i<num;i++){
		cout<<"Insira o numero: ";
		cin>> valor;
		
		if(valor>max){
			max=valor;
		}
		if(valor<min){
			min=valor;
		}
		cout<<"Valor maximo: " << max << endl;
		cout<<"Valor minimo: " << min << endl;
	}
	
}
