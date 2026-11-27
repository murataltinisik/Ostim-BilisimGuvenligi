#include <stdio.h>

int main() {
    for (int i = 0; i < 10; i++) {
        printf("\n ");
        for (int j = i; j < 10; j++) {
            printf(" ");
        }

        for (int k = i; k >= 0; k--) {
            printf("* ");
        }
    }

    for (int i = 10; i >= 0; i--) {
        printf("\n ");
        for (int j = i; j < 10; j++) {
            printf(" ");
        }

        for (int k = i; k >= 0; k--) {
            printf("* ");
        }
    }

}