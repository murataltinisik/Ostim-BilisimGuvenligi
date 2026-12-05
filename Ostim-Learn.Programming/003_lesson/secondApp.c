#include <stdio.h>

int main () {
    /*
     * 1. Programın geri kalanında kullanabilemek için bir value ve total number değişkenleri tanımlıyoruz.
     * 2. Value bilgisi 0'dan küçük olduğu sürece yani geçersiz bir değer girildiği sürece kullanıcıdan tekrardan bir sayı istiyoruz.
     * 3. Eğer değer geçerli ise, for döngüsü ile 0'dan girilen sayıya kadar olan sayıları toplayıp totalNumber değişkenine atıyoruz.
     * 4. Girilen sayıya kadar olan sayıların toplamını ekrana yazdırıyoruz.
     */

    int value = 0, totalNumber = 0;

    while (value <= 0) {
        printf("Please, enter a number: ");
        scanf("%d", &value);
    }

    for (int i = 1; i <= value; i++) {
        totalNumber += i;
    }

    printf("TOTAL NUMBER: %d \n", totalNumber);

    return 0;
}