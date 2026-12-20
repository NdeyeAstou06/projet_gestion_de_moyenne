#include <stdio.h>
#include "programme2.h"
#include "menu.h"
#include "utilis.h"

int lancement_programme2(){
    printf("====Bienvenue dans le programme 2====\n");
    int effectif = saisir_effectif();        
    float notes[effectif];
    remplir_tableau(effectif, notes);
    
    ajust_notes(effectif, notes);
    calculer_moy(effectif, notes);
    
    return sous_menu();
}

void ajust_notes(int effectif, float notes[]){
    int i;
    for(i=0; i<effectif; i++){
        if(notes[i]<5){
            notes[i] = notes[i]+3;
        }else if(notes[i]<=10){
            notes[i] = notes[i]+2;
        }else if(notes[i]<=19){
            notes[i] = notes[i]+1;
        }
        printf("voici la note ajustee de l'eleve %d : %.2f\n", i+1, notes[i]);
    }	
}

void calculer_moy(int effectif, float notes[]){
    float somme=0;
    int i;
    for(i=0; i<effectif; i++){
        somme = somme + notes[i];
    }
    
    float moyenne = somme/effectif;
    printf("la moyenne de la classe est: %.2f\n", moyenne);
}