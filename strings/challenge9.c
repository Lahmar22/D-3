#include <stdio.h>

int main(){

    char chaine1[100];
    char resultat[100];

    int i ,j =0;
   

    printf("entrez une chaine de caracteres svp : ");
    scanf("%[^\n]",chaine1);
   
    for (i = 0; chaine1[i] != '\0'; i++) {
        if (chaine1[i] != ' ') {
            resultat[j] = chaine1[i];
            j++;
        }
    }


    printf("Chaine sans espaces : %s\n", resultat);
   
    return 0;

}


// Écrivez un programme C qui lit une chaîne de caractères et supprime tous les espaces. Affichez la chaîne résultante.

