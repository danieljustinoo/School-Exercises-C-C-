#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int num;

	setlocale(LC_ALL,"");
	
	cout<<"Insira um numero a sua escolha: "; 
	cin>> num;
	if(num> 0){
		cout<<"O seu numero e maior que  0";
	}
	else if(num< 0){
		cout<<"O seu numero e menor que 0";
	}
	else{
		cout<<"O seu numero e igual a 0";
	}
	
} 
