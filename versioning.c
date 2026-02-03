#include <stdio.h>

int main() {
    int n;
    int somme_pairs = 0;
    int nb_pairs = 0;
    float moyenne;

    printf("Entrez des entiers positifs (0 pour arrêter) :\n");

    do {
        printf("Entier : ");
        scanf("%d", &n);

        if (n > 0 && n % 2 == 0) {
            somme_pairs += n;
            nb_pairs++;
        }

    } while (n != 0);

    if (nb_pairs > 0) {
        moyenne = (float)somme_pairs / nb_pairs;
        printf("La moyenne des entiers pairs est : %.2f\n", moyenne);
    } else {
        printf("Aucun entier pair n'a été saisi.\n");
    }

    return 0;
}









