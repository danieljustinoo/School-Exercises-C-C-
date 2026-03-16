#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int num;
	setlocale(LC_ALL,"");
	
	cout<<"Insira um numero: ";
	cin>> num;
	
	if (num%2==0){
	cout<<"É par"<<endl;
    }
	else{
	cout<<"É impar"<<endl;
    }
}
