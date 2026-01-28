#include <stdio.h>

int main() {
    int n;
    int nombre;
    int somme_pairs = 0;
    int compte_pairs = 0;
    int compte_impairs = 0;
    int somme_negatifs = 0;
    int i;

    printf("Entrez le nombre d'entiers: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("Entrez l'entier %d: ", i);
        scanf("%d", &nombre);


        if(nombre % 2 == 0) {
            somme_pairs = somme_pairs + nombre;
            compte_pairs = compte_pairs + 1;
        } else {
            compte_impairs = compte_impairs + 1;
        }

        if(nombre < 0) {
            somme_negatifs = somme_negatifs + nombre;
        }
    }


    //if(compte_pairs > 0) {
    //    printf("Moyenne des entiers pairs: %.2f\n", (float)somme_pairs / compte_pairs);
    //} else {
    //    printf("Aucun entier pair\n");
    //}

    printf("Nombre d'entiers impairs: %d\n", compte_impairs);
    printf("Somme des entiers negatifs: %d\n", somme_negatifs);

    return 0;
}
