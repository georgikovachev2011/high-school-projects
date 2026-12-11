#include <stdio.h>

int main(void) {
    unsigned char lights = 0;
    int choice;
    int room;
    int i;

    while (1) {
        printf("\n1. Switch lights\n");
        printf("2. Print state\n");
        printf("0. Exit\n");
        printf("Choose: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Room (1-8): ");
            scanf("%d", &room);
            if (room >= 1 && room <= 8) {
                lights = lights ^ (1 << (room - 1));
            } else {
                printf("Wrong room number\n");
            }
        } else if (choice == 2) {
            printf("The light is on in rooms:");
            for (i = 0; i < 8; i++) {
                if (lights & (1 << i)) {
                    printf(" %d", i + 1);
                }
            }
            printf("\n");
        } else if (choice == 0) {
            break;
        } else {
            printf("Wrong option\n");
        }
    }

    return 0;
}