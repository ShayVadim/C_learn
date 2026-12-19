/*Программа вывода на экран таблицы перевода температуры из градусов по шкале Фарингейта
в градусы по шкале Цельсия*/ 

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "functions/far_to_cels.h"

#define LOWER 0
#define UPPER 300
#define STEP 20
int main(void){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int fahringate;
    int cels;

    printf("По фарингейту\t\tПо цельсию\n");

    for(fahringate = LOWER; fahringate <= UPPER ; fahringate+=STEP){
        cels = celsyus(fahringate);
        printf("%9d\t\t%9d\n", fahringate, cels);
    }
    system("pause");
    return 0;
}