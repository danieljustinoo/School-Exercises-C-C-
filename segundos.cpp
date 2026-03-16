#include <iostream>
#include <locale.h>

using namespace std;

int main(){
	
	setlocale(LC_ALL,"");
	
	int seg;
	
	seg=3600/60/60;
	
	cout<<"Insira os segundos para calcular o tempo:";
	cin>> seg;
	
	cout<<"O tempo é:" <<seg;
	
	return 0;
} 
