#include <stdio.h>
#include <locale.h>


int main(){
	setlocale(LC_ALL,"");
	
	char let;
	int ida;
	float sala;
	
    printf("Digite a primeira letra do seu nome: ");
    scanf("%c", &let);

    printf("Digite a sua idade em anos: ");
    scanf("%d", &ida);

    printf("Digite o seu salário em euros: ");
    scanf("%f", &sala);

    printf("O teu nome começa por %c, tens %d anos e o teu ordenado é %.2f euros!\n", let, ida, sala);


	return 0;
}
