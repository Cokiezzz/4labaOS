#include <math.h>
#include "mathlib.h"

//ищем интеграл sin(x) методом прямоугольников
float SinIntegral(float A, float B, float e) {
    float sum = 0.0f; //переменная чтоб накапливать площадь
    for (float x = A; x < B; x += e) {
        //площадь прямоугольника
        sum += sinf(x) * e;
    }
    return sum;
}

//вычисление числа Пи рядом Лейбница
float Pi(int K) {
    float pi = 0.0f;
    //суммируем первые к членов ряда
    for (int i = 0; i < K; i++) {
        //чередуем + - + -
        float term = (i % 2 == 0 ? 1.0f : -1.0f) / (2.0f * i + 1.0f);
        pi += term;
    }
    //по формуле умножаем результаты на 4
    return 4.0f * pi;
}