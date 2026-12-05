#include <stdio.h>

int main() {
    /*
     * 1. Programın geri kalanında kullanabilmek için value ve calculatedValue değişkenleri tanımlıyoruz.
     * (calculatedValue 1'den başlatıyoruz ki for döngüsü içerisinde yapacağımız çarpma işleminde hesaplama hep 0 çıkmasın)
     * 2. Value bilgisi 0'dan küçük olduğu sürece yani geçersiz bir değer girildiği sürece kullanıcıdan tekrardan bir sayı istiyoruz.
     * 3. Eğer değer geçerli ise, for döngüsü ile girilen değereden sıfıra kadar azaltarak faktöriyel hesaplaması yapıyoruz.
     * 4. Hesaplanan değeri ekrana yazdırıyoruz.
     */

    int value = 0, calculatedValue = 1;

    while (value <= 0) {
        printf("Please, enter a number: ");
        scanf("%d", &value);
    }

    for (int i = value; i > 0; i--) {
        calculatedValue *= i;
    }

    printf("Calculated Value: %d", calculatedValue);

    return 0;
}