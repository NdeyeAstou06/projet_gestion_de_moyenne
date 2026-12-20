#include <stdio.h>
#include "programme1.h"
#include "menu.h"
#include "utilis.h"

 int lancement_programme1(){
    printf("====Bienvenue dans le programme 1==== \n");
    int effectif = saisir_effectif();        
    float notes[effectif];
    remplir_tableau(effectif, notes);
    
return affiche_moyenne(effectif, notes);
}
    
void moyenne (int effectif, float notes []){

	int i;
	for(i=0;i<effectif;i++){
		if(notes[i]>= 6.0){
		
		printf("les moyennes des filles sont %.2f:\n", notes[i]);
	}
	
	}
}
void rattrapage(int effectif, float notes[]){
		int i;
		for(i=0;i<effectif;i++){
			if(notes[i]>=5.0 && notes[i]<6.0){
				printf("les moyennes pour le ratrrapage sont %.2f:\n", notes[i]);
			}
		}
	}
	
void moy_max(int effectif, float notes[]){
		// on suppose que le maximum se trouve � la position 0
		float max= notes[0];
		int i;
		for(i=0;i<effectif;i++){
			if(notes[i]>max){
				max=notes[i];
				printf("moyenne de la laureate est %.2f\n:",notes[i]);
			}
		}
	}
	
	int moy_min(int effectif, float notes[]){
		
	int	indmin=0, i;
		// on suppose que l'indice 0 contient le minimum
		for(i=1;i<=effectif;i++){
			if(notes[i]<notes[indmin]){
				indmin=i;
				// on rectifie l'erreur
				notes[indmin]=notes[indmin]+2;
				printf("la moyenne avec l'erreur est: %2.f\n",notes[indmin]);
			}
		}
		return 0;
	}
		
		


int affiche_moyenne (int effectif,float notes[]){
	int choix;
	printf("choisir entre 1 et 5 la moyenne que tu veut afficher\n");
	printf("1.les filles ayant la moyenne >= 6.0\n");
	printf("2.les filles en rattrapage\n");
	printf("3.la laureate\n");
	printf("4.moyenne de la fille qui � la moyenne la plus faible\n");
	printf("5.Exit\n");
	printf ("choix\n");
	scanf("%d",&choix);
	if(choix<1 || choix >5){
		printf("veuillez entrer un nombre entre 1 et 5\n");
	}
	
	switch(choix){
		case 1:
			 moyenne(effectif,notes);
			 
	return sous_menu();

		case 2:
			 rattrapage(effectif,notes);
			  
	return sous_menu();
			
		case 3:
			moy_max(effectif,notes);
			
	return sous_menu();
		case 4:
			moy_min(effectif,notes);
			
	return sous_menu();
		case 5:
			printf("vous avez choisi de sortir de l'application\n");
	return 1;
	default:
		printf("votre choix est invalide\n choisir un numero entre 1 et 5\n");
		return 0;
		 	
	}
}
		
