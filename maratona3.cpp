#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int num1, num2;

	setlocale(LC_ALL,"");
	
	cout<<"Insira um numero: "<<endl;
	cin>> num1;
	cout<<"Insira outro numero: "<<endl;
	cin>> num2;
	
	if(num1>num2){
		cout<< num1 <<" � maior do que " << num2;
	}
	else{
		cout<< num2 <<" � maior do que "<< num1;
	}
}
