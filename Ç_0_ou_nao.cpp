#include <stdio.h>
#include <locale.h>

int main()
{
	setlocale(LC_ALL,"''");
	
	int x;
	
	printf("Insira um número");
	scanf("%d",&x);
	
	if(x==0){
		printf("\n O numero e 0\n");
	}else{
		printf("\n O nuemero nao e 0 ");
	}
}
