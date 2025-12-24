#include <stdio.h>
#include <dlfcn.h>

int main() {
    //загружаем библиотеку
    void *handle = dlopen("./libmath1.so", RTLD_LAZY);
    if (!handle) {
        printf("Ошибка загрузки библиотеки");
        return 1;
    }

    float (*SinIntegral)(float, float, float);
    float (*Pi)(int);

    //получаем адресса функций из библиотеки
    SinIntegral = dlsym(handle, "SinIntegral");
    Pi = dlsym(handle, "Pi");

    int cmd;

    while (1) {
        printf("Введите команду (1 — интеграл, 2 — π, 0 — выход): ");
        scanf("%d", &cmd);

        if (cmd == 0) break;

        if (cmd == 1) {
            float A, B, e;
            scanf("%f %f %f", &A, &B, &e);
            printf("Результат: %f", SinIntegral(A, B, e)); //вызываем фун-ю через указатель
        }

        if (cmd == 2) {
            int K;
            scanf("%d", &K);
            printf("Результат: %f", Pi(K)); //вызываем ф-ю через указатель
        }
    }

    dlclose(handle);
    return 0;
}