#include <stdio.h>
#include <stdlib.h>
#include <windows.h>
#include "functions/far_to_cels.h"


int main(void){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    
    int faringate;
    int cell;
    printf("Введите температуру в фарингейтах:\n");
    scanf("%d", &faringate);

    cell = celsyus(faringate);

    printf("Температура в цельсиях будет равна: %d градусов.\n", cell);

    system("pause");
    return 0;
}