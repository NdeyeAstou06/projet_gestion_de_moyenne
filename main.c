#include <stdio.h>
#include <stdlib.h>
#include "menu.h"
#include "programme1.h"
#include "programme2.h"



int main(){
    int continuer = 1;
    int choixPrincipal;
    int veutSortir;

    while(continuer == 1){
        choixPrincipal = menu_principal();

        if(choixPrincipal == 1){
            veutSortir = lancement_programme1();
            if(veutSortir == 1){
                if(confirmation() == 1){
                    au_revoir();
                    continuer = 0;
                }
            }
        }
        else if(choixPrincipal == 2){
            veutSortir = lancement_programme2();
            if(veutSortir == 1){
                if(confirmation() == 1){
                    au_revoir();
                    continuer = 0;
                }
            }
        }
        else if(choixPrincipal == 3){
            if(confirmation() == 1){
                au_revoir();
                continuer = 0;
            }
        }
        else{
            printf("choix invalide, veuillez entrer un nombre entre 1 et 3\n");
        }
    }

    return 0;
}
