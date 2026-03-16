#include <stdio.h>
#include <locale.h>

int main ()
{
	float n1, n2,res;
	char op;
		

	printf ("Menu\n Calculadora do Daniel e do Diogo\n");
	printf("A-para adicao\n S-para subtração\n D-para divisao\n M-para multiplicacao\n:");
	fflush (stdin);
	scanf("%c",&op);
		printf ("Introduza um números:");
	    scanf ("%f", &n1);
	printf ("Introduza outro numero");
		scanf ("%f", &n2);
	if (op=='a'){	
	       printf ("O resultado de %f+%f=%f\n",n1, n2, n1+n2);
	} else if (op=='s'){
	       printf ("O resultado de %d-%d=%d\n",n1, n2, n1-n2);
	} else if (op=='d'){
	       printf ("O resultado de %d/%d=%d\n",n1, n2, n1/n2);
	}else if (op=='m'){
	       printf ("O resultado de %d*%d=%d\n",n1, n2, n1*n2);
	}else printf ("Opção inválida");
	
	
	
	
	
	
	
	
}
