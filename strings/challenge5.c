#include <stdio.h>

int main(){

    char chaine1[100];
    int longueur=0;

    printf("entrez une chaine de caracteres svp : ");
    scanf("%s",chaine1);

    while (chaine1[longueur]!='\0') {
       longueur++;
    
    }

    printf("La chaine inversee est : ");
    for (int i = longueur - 1; i >= 0; i--) {
        printf("%c", chaine1[i]);
    }
    

    

    return 0;

}



// Écrivez un programme C qui lit une chaîne de caractères et affiche la chaîne inversée. 
// Par exemple, si la chaîne est "abcd", le programme doit afficher "dcba".