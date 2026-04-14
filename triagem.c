#include <stdio.h>
void main (){
	char pedido, tipo;
	int senha = 0;
	do{
	printf ("possui pedido de exame? s/n: ");
	scanf (" %c", &pedido);
	if (pedido == 's'){
		senha ++;
		printf ("sua senha é %d\n\n", senha);
		printf ("qual o tipo de exame?\n");
		printf ("a = admnissional\n");
		printf (" d = demissional\n");
		printf ("p = periodico\n");
		printf ("o = outro\n");
		scanf (" %c", &tipo);
		if(tipo == 'a') printf ("encaminhe-se a sala 1\n");
		else if (tipo == 'd') printf ("encaminhe-se a sala 2\n");
		else if (tipo == 'p') printf ("encaminhe-se a sala 3\n");
		else printf ("encaminhe-se a sala 4\n");
		}
	}while (pedido == 's');
	printf ("volte para sua empresa.\n");
	getch();	
}