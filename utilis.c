#include <stdio.h>
#include "utilis.h"

int saisir_effectif(){
	int effectif;
	printf("veuillez entrer l'effectif total des valeurs � saisir\n");
	scanf("%d",&effectif);
	return effectif;
}

void remplir_tableau(int effectif,float notes[]){
	int i;
	for( i=0;i<effectif;i++){
	printf("veuillez entrer la valeur %d\n",i+1);
	scanf("%f",&notes[i]);	
	
}
}
