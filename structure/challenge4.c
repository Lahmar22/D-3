#include <stdio.h>

struct point{
    float x;
    float y;
};


int main(){
    struct point p;

    struct point *ptr; 
    ptr = &p;
    
    ptr->x = 4.5;
    ptr->y = 9.3;

    
    printf("Coordonnees du point : (%.2f , %.2f)\n", ptr->x, ptr->y);

    return 0;



}



// Écrivez un programme C qui définit une structure pour représenter un point dans un plan avec les champs x et y. 
// Utilisez des pointeurs pour créer une variable de cette structure et modifiez ses valeurs. Affichez les valeurs du point.