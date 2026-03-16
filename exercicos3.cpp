#include<iostream>
	
using namespace std;

int main(){
float nota;
float soma=0;
int i = 1;




while(i <=3){
	cout<<"Insira a sua nota:"<<endl;
	cin>> nota;
	soma= nota + soma;
	i = i + 1;
}
 cout<<"A média é: " << soma/3;
}
