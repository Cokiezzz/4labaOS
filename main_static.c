#include <stdio.h>
#include "mathlib.h"

int main() {
    int cmd;
    while (1) {
        printf("Введите команду (1 — интеграл, 2 — π, 0 — выход): ");
        scanf("%d", &cmd);

        if (cmd == 0) break;

        if (cmd == 1) {
            float A, B, e;
            scanf("%f %f %f", &A, &B, &e);
            printf("Результат: %f", SinIntegral(A, B, e)); //прямой вызов функции из библиотеки
        }

        if (cmd == 2) {
            int K;
            scanf("%d", &K);
            printf("Результат: %f", Pi(K)); //прямой вызов функции из библиотеки
        }
    }
    return 0;
}