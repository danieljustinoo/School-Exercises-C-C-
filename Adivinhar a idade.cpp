#include <iostream>
#include <math.h>

using namespace std;

int main(){
	float idade ,res;
	
	cout<<"Vou adivinhar a tua idade!!!" << endl;
	cout<<"Multiplica a tua idade por 5" <<endl;
	cout<<"Soma 8 ao resultado" <<endl;
	cout<<"Agora multiplica por 2" << endl;
	cout<<"Ao resultado subtrai 6" << endl;
	cout<<"E agora multiplica por 10" << endl;
	
	cout<<"Qual foi o resultado?";
	cin>> res;
	idade= (res-100)/100;
	cout<<"A tua idade e: " << idade << "anos";
	
	return 0;
}
