#include <iostream>
#include <math.h>

using namespace std;

int main(){
	float l1, l2, hipo;
	
	cout<<"Insere os lados do triangulo";
	cin>> l1;
	cin>> l2;
	hipo=sqrt(l1 * l1 + l2 * l2);
	cout<<"Hipotenusa e: " << hipo << endl; 
	return 0;
	
}
