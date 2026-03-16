#include <iostream>
#include <cmath>
using namespace std;

int main(){
	
	setlocale(LC_ALL,"");
	int la1, las2;
	
	cout<<"Insira um lado do Triangulo:" ;
	cin>> la1;
			
	cout<<"Insira outro lado do Triangulo:" ;
	cin>> la2;
	
	cout<< sqrt((la1*la1))+(la2*la2);
	
	return 0;
}
