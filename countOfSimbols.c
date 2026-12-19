#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(void){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double count;

    for(count = 0. ; getchar() != EOF; count++)
    ;

    printf("Количество символов ввода равно: %.0lf\n", count);
    system("pause");
    return 0;
}