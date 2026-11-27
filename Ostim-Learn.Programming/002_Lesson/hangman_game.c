#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("--------------------------\n");
    printf("-- Welcome Handman Game --\n");
    printf("--------------------------\n");
    char value1 = 'h';
    char value2 = 'a';
    char value3 = 't';
    char value4 = 'a';
    char value5 = 'y';

    bool isFindValue1 = false;
    bool isFindValue2 = false;
    bool isFindValue3 = false;
    bool isFindValue4 = false;
    bool isFindValue5 = false;

    char userAnswer;
    int trialLimit = 7;

    while (trialLimit > 0)
    {
        if (
            isFindValue1 == true &&
            isFindValue2 == true &&
            isFindValue3 == true &&
            isFindValue4 == true &&
            isFindValue5 == true
        )
        {
            printf("TAHMIN DOGRU KAZANDINIZ!");
            break;
        }

        printf("Bir değer giriniz: ");
        scanf(" %c", &userAnswer);

        if (value1 == userAnswer)
        {
            isFindValue1 = true;
        }
        else if (value2 == userAnswer || value4 == userAnswer)
        {
            isFindValue2 = true;
            isFindValue4 = true;
        }
        else if (value3 == userAnswer)
        {
            isFindValue3 = true;
        }
        else if (value5 == userAnswer)
        {
            isFindValue5 = true;
        } else
        {
            trialLimit--;
            printf("YANLIS TAHMIN\n");
        }

        printf("KALAN HAKKINIZ: %d", trialLimit);
        printf("\n");
    }

    printf("\n");

    if (trialLimit == 0) {
        printf("TAHMIN YANLIS, HAKKINIZ BITTI!");
    }

    printf("\n");
    printf("DORĞU CEVAP: %c%c%c%c%c", value1, value2, value3, value4, value5);

    return 0;
}