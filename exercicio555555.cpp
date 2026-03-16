#include <stdio.h>
#include<locale.h>
#include<iostream>

using namespace std;

int main(){
	int num;
	bool primo = true;
	setlocale(LC_ALL,"");
	
	cout<<"Insira o numero: ";
	cin>>num;
	
	for(int i=2;i<num;i++){
		
		if(num%i==0){
			primo = false;
			break;
		}
	}   if(primo==false){
		cout<<"O numero nao e primo";
	}   else cout<<"O numero e primo";
}
