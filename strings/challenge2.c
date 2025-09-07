#include <stdio.h>

int main(){

    char chaine[100];
    int longueur =0;

    printf("entrez une chaine de caracteres svp : ");
    scanf("%s",chaine);

    while (chaine[longueur]!='\0') {
        longueur++;
    
    }
    printf("longueur de %s est : %d ",chaine,longueur);

    return 0;

}





// Écrivez un programme C qui calcule et affiche la longueur d'une chaîne de caractères sans utiliser la fonction strlen().

