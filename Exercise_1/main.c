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

    // 6a)
    int a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_a = a++ / ++c * --e;
    printf("a) %d\n", res_a);

    // 6b)
    a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_b = --b * c++ - a;
    printf("b) %d\n", res_b);

    // 6c)
    a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_c = -b - --c;
    printf("c) %d\n", res_c);

    // 6d)
    a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_d = ++a - --e;
    printf("d) %d\n", res_d);

    // 6e)
    a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_e = e / --a * b++ / c++;
    printf("e) %d\n", res_e);

    // 6f)
    a = 2, b = 2, c = 1, d = 0, e = 4;
    int res_f = a %= b = d = 1 + e / 2;
    printf("f) %d\n", res_f);

    // 7)
    float real_num;
    printf("Zadejte reálné číslo: ");
    scanf("%f", &real_num);
    printf("Celá část čísla: %d\n", (int) real_num);

    // 8)
    char char_1, char_2, char_3;
    printf("Zadejte tři velká písmena: ");
    scanf(" %c%c%c", &char_1, &char_2, &char_3);
    printf("%c%c%c\n", char_1 + 32, char_2 + 32, char_3 + 32);

    // 9)
    char char_4, char_5, char_6;
    printf("Zadejte tři malá písmena: ");
    scanf(" %c%c%c", &char_4, &char_5, &char_6);
    printf("%c%c%c\n", char_6 - 32, char_5 - 32, char_4 - 32);

    return 0;
}