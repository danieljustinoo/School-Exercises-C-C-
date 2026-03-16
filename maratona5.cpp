#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int num1, num2, num3;

	setlocale(LC_ALL,"");
	
	cout<<"Insira um numero: "<<endl;
	cin>> num1;
	cout<<"Insira outro numero: "<<endl;
	cin>> num2;
	cout<<"Insira outro numero: "<<endl;
	cin>> num3;
	
    if(num1>num2>num3){
    	cout<<"O número "<< num1 <<"é o maior!";
	}
}
    
