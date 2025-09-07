#include <stdio.h>
#include <string.h>

int main(){

    char chaine1[100];
    char chaine2[100];


    printf("entrez une chaine de caracteres 1 svp : ");
    scanf("%s",chaine1);

    printf("entrez une chaine de caracteres 2 svp : ");
    scanf("%s",chaine2);

    if (strcmp(chaine1, chaine2)==0) {
        printf("les chaînes sont egales. ");
    
    }else {
        printf("les chaînes sont differentes. ");
    }
    

    

    return 0;

}


// Écrivez un programme C qui lit deux chaînes de caractères et compare si elles sont égales ou non. 
// Affichez un message indiquant si les chaînes sont égales ou différentes.