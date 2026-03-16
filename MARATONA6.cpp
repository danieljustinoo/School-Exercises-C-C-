#include <iostream>
#include <locale.h>

using namespace std;
int main(){
	
	int id1, id2, id3, id4 , soma , cont;

	setlocale(LC_ALL,"");
	soma=0;
	cont=0;
	
	cout<<"Insira a idade da primeira pessoa: "<<endl;
	cin>>id1;
	cout<<"Insira a idade da segunda pessoa: "<<endl;
	cin>>id2;
	cout<<"Insira a idade da terceira pessoa: "<<endl;
	cin>>id3;
	cout<<"Insira a idade da quarta pessoa: "<<endl;
	cin>>id4;
	
	if(id1>=18){
		soma=soma+id1;
		cont=cont+1;
	}
	if(id2>=18){
		soma=soma+id2;
		cont=cont+1;
	}
	if(id3>=18){
		soma=soma+id3;
		cont=cont+1;
	}
	if(id4>=18){
		soma=soma+id4;
		cont=cont+1;
    }
	
	cout<<"A média é:\n"<<soma/cont;
}
	
