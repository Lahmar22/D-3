#include <stdio.h>

int main(){

    char chaine1[100];
    char  c;
    int compteur =0;

    printf("entrez une chaine de caracteres svp : ");
    scanf("%s",chaine1);
    printf("entrez uncaractere svp : ");
    scanf("%s",&c);

    
    
    for (int i = 0;chaine1[i] !='\n' ; i++) {
        if (chaine1[i] == c) {
            compteur++;
        }
        
    }

    printf("Le caractere '%c' apparait %d fois dans la chaine %s ",c, compteur, chaine1);

    

    return 0;

}

// Écrivez un programme C qui lit une chaîne de caractères et un caractère, puis compte et affiche combien de fois le caractère apparaît dans la chaîne.