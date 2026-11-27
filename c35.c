#include <stdio.h>

int main() {
    int signal, emergency;

    printf("===== RAILWAY SIGNAL SYSTEM =====\n");

    while (1) {
        printf("\n1. Red Signal\n");
        printf("2. Yellow Signal\n");
        printf("3. Green Signal\n");
        printf("4. Emergency Stop\n");
        printf("5. Exit\n");

        printf("Select Signal: ");
        scanf("%d", &signal);

        switch (signal) {
            case 1:
                printf("\nRED SIGNAL\n");
                printf("Train Must Stop!\n");
                break;

            case 2:
                printf("\nYELLOW SIGNAL\n");
                printf("Train Must Slow Down!\n");
                break;

            case 3:
                printf("\nGREEN SIGNAL\n");
                printf("Track Clear. Train Can Proceed!\n");
                break;

            case 4:
                printf("\nEMERGENCY STOP ACTIVATED!\n");
                printf("Train Movement Halted!\n");
                break;

            case 5:
                return 0;

            default:
                printf("Invalid Signal!\n");
        }
    }
}
