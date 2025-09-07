#include <stdio.h>

struct rectangle {
    float longueur;
    float largeur;

};

float calculeRectangle(struct rectangle r){
    
    return r.largeur * r.longueur;

}

int main() {

    struct rectangle r = {3,5};
    printf("Aire du rectangle est : %.2f ",calculeRectangle(r)) ;

    

    return 0;

}

// Écrivez un programme C qui définit une structure pour représenter un rectangle avec les champs longueur et largeur. 
// Écrivez une fonction qui prend une variable de cette structure en argument et calcule l'aire du rectangle. 
// Affichez l'aire dans le programme principal.

