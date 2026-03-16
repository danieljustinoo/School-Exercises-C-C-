#include <iostream>
#include <limits>

using namespace std;
int main(){
	
int i, j, co, lin;
char car;

cout<<"Quantas colunas quer na tela?"<<endl;
cin>>co;

cout<<"Quantas linhas quer na tela?"<<endl;
cin>>lin;

cout<<"Qual o caracter que que na tela?"<<endl;
cin>>car;

for (i=1;i<=lin;i=i+1){
     for(j=1;j<=co;j=j+1){
	 
	 cout<< car;
	 }
   cout<< endl;
}
}
