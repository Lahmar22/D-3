#include <stdio.h>
#include <string.h>

struct livre{
    char titre[50];
    char auteur[50];
    char annee[20];
};

struct livre livres(char *titre , char *auteur ,char *annee){
    struct livre l;
    strcpy(l.titre,titre);
    strcpy(l.auteur, auteur);
    strcpy(l.annee, annee);
    
    return l ;
}

int main(){
    struct livre l1 = livres("hayat","zaki","2002/05/03");
    

    printf("Titre  : %s \n",l1.titre);
    printf("Auteur : %s \n",l1.auteur);
    printf("Annee  : %s \n",l1.annee);
}

//Écrivez un programme C qui définit une structure pour représenter un livre avec les champs titre, auteur, et année. 
// Écrivez une fonction qui retourne une variable de cette structure initialisée avec des valeurs données. 
// Affichez les informations du livre dans le programme principal.