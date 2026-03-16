#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int num1, num2;

	setlocale(LC_ALL,"");
	
	cout<<"Insira um numero: "<<endl;
	cin>> num1;
	
	if(num1<0){
		cout<<"O numero é negativo"<<endl;
	}
	else if(num1>0){
		cout<<"O numero é positivo"<<endl;
	}
	else if(num1==0){
		cout<<"O numero é nulo"<<endl;
	}
}

