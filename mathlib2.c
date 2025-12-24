#include <math.h>
#include "mathlib.h"

//вычисление методом трапеций
float SinIntegral(float A, float B, float e) {
    float sum = 0.0f;
    for (float x = A; x < B; x += e) {
        //площадь трапеции
        sum += (sinf(x) + sinf(x + e)) * e / 2.0f;
    }
    return sum;
}

//вычисление с помощью формулы Валлиса
float Pi(int K) {
    float result = 1.0f;

    //перемножаем первые k членов
    for (int i = 1; i <= K; i++) {
        result *= (4.0f * i * i) / (4.0f * i * i - 1.0f);
    }
    //по формуле умножение на 2
    return 2.0f * result;
}