#include <stdio.h>

int main() {
    /*
     * 1. Öncelikle, programın geri kalanında kullanabilmek için bir value değişkeni tanımlıyoruz.
     * Bu değişken, kullanıcıdan alınacak bir sayı tutacak.
     * 2. Daha sonra kullanıcıdan alınan value değerinin pozitif bir sayı olup olmadığını değerlendiyoruz (0'dan küçük olduğu sürece)
     * 4. Girilen değer geçerli ise, for döngüsü ile 0'dan girilen sayıya kadar olan sayıları ekrana yazdırıyoruz.
     */

    int value = 0;

    while (value <= 0) {
        printf("Please, enter a number: ");
        scanf("%d", &value);
    }

    for (int i = 0; i < value; i++) {
        printf("%d Number \n", i);
    }

    return 0;
}