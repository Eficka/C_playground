#include <stdio.h>
int main() {
    // 1)
    printf("James Bond \\ \"Agent 007\" \\ # 150%% zaruka # /\nSpol. s rucenim neomezenym\n");

    // 2)
    char char_input;
    printf("Zadejte pismeno: ");
    scanf("%c", &char_input);
    char_input++;
    printf("%c\n", char_input);

    // 3)
    unsigned char num_to_hex;
    printf("Zadejte cislo: ");
    scanf("%hhu", &num_to_hex);
    printf("%XH\n", num_to_hex);

    // 4)
    int price;
    printf("Zadejte cenu: ");
    scanf("%d", &price);
    price *= 1.25;
    printf("Cena s dani: %d\n", price);

    // 5)
    int size_x, size_y;
    printf("Zadejte delku a sirku obdelniku: ");
    scanf("%d %d", &size_x, &size_y);
    int area = size_x * size_y;
    printf("Obdelnik o delce %d a sirce %d ma obsah %d\n", size_x, size_y, area);

    return 0;
}