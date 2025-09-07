#include <stdio.h>
#include <string.h>


#define MAX 100

struct contact{
    char nom [100];
    char numeroTelephone [100];
    char adresseMail [100];
};

int ajouterContact(struct contact c[], int nbrContact ){
    
    int nbrEntre ;
    printf("Entrez le nombre de contact pour ajouter : ");
    scanf("%d",&nbrEntre);

   for (int i = 0; i<nbrEntre; i++) {
    if (nbrContact >= MAX) {
        printf("Carnet plein, impossible d'ajouter plus de contacts.\n");
        return nbrContact;
    }
    printf("Entrez le nom de contact : ");
    scanf("%s",c[i].nom);
    printf("Entrez le numero de telephone de contact : ");
    scanf("%s",c[i].numeroTelephone);
    printf("Entrez le adresse email de contact : ");
    scanf("%s",c[i].adresseMail);
    nbrContact ++;
   
   }
    printf("Contact(s) ajoute avec succes.\n");
    return nbrContact;
    
}

void modifierContact(struct contact c[], int nbrContact){
    int indice =0;
    
    char rechercher[100] ;
    printf("Entrez le nom de contact pour modifier : ");
    scanf("%s",rechercher);

    for (int i = 0; i< nbrContact; i++) {
        if (strcmp(c[i].nom, rechercher) == 0) {
            printf("Entrez Nouveau numero de telephone de contact : ");
            scanf("%s",c[i].numeroTelephone);
            printf("Entrez Nouveau adresse email de contact : ");
            scanf("%s",c[i].adresseMail);
            indice = 1;
        
        }
    
    }
    if (!indice) {
        printf("Contact introuvable \n");
    
    }

}

void rechecherContact(struct contact c[], int nbrContact){
    int indice =0;
    
    char rechercher[100] ;
    printf("Entrez le nom de contact pour rechecher : ");
    scanf("%s",rechercher);

    for (int i = 0; i< nbrContact; i++) {
        if (strcmp(c[i].nom, rechercher) == 0) {
            printf("Le nom de contact                 : %s \n",c[i].nom);
    
            printf("Le numero de telephone de contact : %s \n",c[i].numeroTelephone);
        
            printf("Le adresse email de contact       : %s \n", c[i].adresseMail);
            indice = 1;
        
        }
    
    }
    if (!indice) {
        printf("Contact introuvable \n");
    
    }

}


void afficherContact(struct contact c[],int nbrContact){
    
    if (nbrContact == 0) {
        printf("Aucun contact disponible.\n");
        return;
    }
    for (int i =0; i<nbrContact; i++) {
        printf("Le nom de contact                 : %s \n",c[i].nom);
    
        printf("Le numero de telephone de contact : %s \n",c[i].numeroTelephone);
        
        printf("Le adresse email de contact       : %s \n", c[i].adresseMail);
    
    }
   
    
}  

int supprimer(struct contact c[],int nbrContact){
    int indice =0;
    
    char rechercher[100] ;
    printf("Entrez le nom de contact pour sepprimer : ");
    scanf("%s",rechercher);

    for (int i = 0; i< nbrContact; i++) {
        if (strcmp(c[i].nom, rechercher) == 0) {
            for (int j = i; j < nbrContact - 1; j++) {
                c[j] = c[j + 1];
            }
            nbrContact--;
            printf("Contact supprime avec succes \n");
            indice = 1;
        
        }
    
    }
    if (!indice) {
        printf("Contact introuvable \n");
    
    }
    return nbrContact;

}

int main(){
    int choix;
    int nbrContact =0;
    struct contact c[MAX];

    do {
        printf("Menu \n 1: Ajouter un contact .\n 2: Afficher tous les contacts disponibles. \n 3: Rechercher un contact par son nom.\n 4: Mettre a jour le numero de telephone et email d'un contact.\n 5: Supprimer un contact.\n 6: Quitter.\n");

        printf("\n Entrez le nombre svp : ");
        scanf("%d",&choix);
        switch (choix) {
            case 1:
                nbrContact = ajouterContact(c, nbrContact);
            break;
            case 2:
                afficherContact(c,nbrContact);
            break;
            case 3:
                rechecherContact(c,nbrContact);
            break;
            case 4:
                modifierContact(c,nbrContact);
            break;
            case 5:
                nbrContact = supprimer(c, nbrContact);
            break;
            case 6:
                printf("au revoir !");
            break;
            default:
                printf("Choix invalide, veuillez réessayer.\n");
            break;

        
        }
    
    }while (choix != 6);

    return 0;
    
}