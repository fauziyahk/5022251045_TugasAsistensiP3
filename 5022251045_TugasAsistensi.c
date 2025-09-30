//Berikut merupakan program konversi bilangan desimal ke biner dan menentukan ganjil atau genapnya
//Tugas Asistensi P3 Fauziyah Kartika Pramesti_5022251045

#include <stdio.h>

void DesKeBiner(int n) {
    int biner[32];
    int i = 0;

    if (n == 0) {
        printf("0");
        return;  }

    while (n > 0) {
        biner[i] = n % 2;
        n /= 2;
        i++; }

    for (int j = i - 1; j >= 0; j--) {
        printf("%d", biner[j]);
        if (j % 4 == 0 && j != 0) { 
            printf(" ");    } } }

int main() {
    int angka;

    printf("Masukkan bilangan desimal: ");
    scanf("%d", &angka);

    printf("Biner dari %d adalah: ", angka);
    DesKeBiner(angka);

    if (angka % 2 == 0) {
        printf("\nBilangan %d adalah GENAP\n", angka);
    } else {
        printf("\nBilangan %d adalah GANJIL\n", angka);  }

    return 0; }
