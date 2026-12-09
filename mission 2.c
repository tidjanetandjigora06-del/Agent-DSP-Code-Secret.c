#include <stdio.h>

int main()
{
    int tabSecret[8];
    int tabTentatives[8];
    int tentative = 0;
    int proposition;
    int gagne = 0;

    for (int i = 0; i < 8; i++) {
        tabTentatives[i] = -1;
    }

    printf("Dr.Méchant saisit 8 chiffre:\n");

    for (int i = 0; i < 8; i++) {
        scanf("%d", &tabSecret[i]);
        while (tabSecret[i] < 0 || tabSecret[i] > 9) {
            scanf("%d", &tabSecret[i]);
        }
    }

    printf("Agent DSP, fait tes tentative entre (0 et 9):\n");
    while (tentative < 8 && gagne == 0) {
        scanf("%d", &proposition);

        while (proposition < 0 || proposition > 9) {
            printf("choix invalide, resaisit ta chance:\n");
            scanf("%d", &proposition);
        }

      //compte le nombre d'essai
        tentative++;

        for (int i = 0; i < 8; i++) {
            if (tabSecret[i] == proposition) {
                tabTentatives[i] = proposition;
            }
        }
        
        for (int i = 0; i < 8; i++) {
            printf("%d ", tabTentatives[i]);
        }
        printf("\nTentatives utilisees : %d\n", tentative);

        gagne = 1;
        for (int i = 0; i < 8; i++) {
            if (tabTentatives[i] == -1) {
                gagne = 0;
            }
        }
    }

    if (gagne == 1 ) {
        printf("victoire !!!\n");
    } else {
        printf("echoueeyyyyy\n");
    }
    return 0;
}