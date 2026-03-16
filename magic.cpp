#include <iostream>
#include <math.h>
#include <locale.h>
#include <conio.h>
#include <stdlib.h> 
#include <stdio.h>
#include <windows.h>

using namespace std;
int main()
{
setlocale(LC_ALL,"");
HANDLE h= GetStdHandle(STD_OUTPUT_HANDLE);
	
char res;
int num;

	cout<<"Pense em número de 1 a 31: "<<endl;
	system("pause");
	system("cls");

	cout<<"Pense em número de 1 a 31: "<<endl;
	SetConsoleTextAttribute(h,4);
	cout<<"\n     Tabela 1"<<endl;
	SetConsoleTextAttribute(h,7);
	cout<<" 01 | 03 | 05 | 07\n 09 | 11 | 13 | 15\n 17 | 19 | 21 | 23\n 25 | 27 | 29 | 31 "<<endl;
	cout<<"\nO seu número está aqui?(S para sim N para não):  ";
	cin>>res;
	if(res=='S')
	num=1;
	
	SetConsoleTextAttribute(h,2);
	cout<<"\n     Tabela 2"<<endl;
	SetConsoleTextAttribute(h,7);
	cout<<" 02 | 03 | 06 | 07\n 10 | 11 | 14 | 15\n 18 | 19 | 22 | 23\n 26 | 27 | 30 | 31";
	cout<<"\nO seu número está aqui?(S para sim N para não):  ";
	cin>>res;
	if(res=='S')
	num=num+2;
	
	SetConsoleTextAttribute(h,14);
	cout<<"\n     Tabela 3"<<endl;
	SetConsoleTextAttribute(h,7);
	cout<<" 04 | 05 | 06 | 07\n 12 | 13 | 14 | 15\n 20 | 21 | 22 | 23\n 28 | 29 | 30 | 31";
	cout<<"\nO seu número está aqui?(S para sim N para não):  ";
	cin>>res;
	if(res=='S')
	num=num+4;
	
	SetConsoleTextAttribute(h,9);
	cout<<"\n     Tabela 4"<<endl;
	SetConsoleTextAttribute(h,7);
	cout<<" 08 | 09 | 10 | 11\n 12 | 13 | 14 | 15\n 24 | 25 | 26 | 27\n 28 | 29 | 30 | 31 ";
	cout<<"\nO seu número está aqui?(S para sim N para não):  ";
	cin>>res;
	if(res=='S')
	num=num+8;
	
	SetConsoleTextAttribute(h,9);
	cout<<"\n     Tabela 4"<<endl;
	SetConsoleTextAttribute(h,7);
	cout<<" 16 | 17 | 18 | 19\n 20 | 21 | 22 | 23\n 24 | 25 | 26 | 27\n 28 | 29 | 30 | 31 ";
	cout<<"\n O seu número está aqui?(S para sim N para não):  ";
	cin>>res;
	if(res=='S')
	num=num+16;
	
	cout<<"O seu número é "<<num;
	
	return 0;
}
