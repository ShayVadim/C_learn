#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(void){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
    int ch;

    ch = getchar();
    while(ch != EOF){
        putchar(ch);
        ch = getchar();
    }

    printf("Значение EOF = %d\n", EOF);
    system("pause");
    return 0;
}