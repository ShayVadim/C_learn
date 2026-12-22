/* Программа читает слова из входного потока и выводит их в консоль,
 каждое слово с новой строки.*/

#include <stdio.h>
#include <stdlib.h>
#include <windows.h>


int main(void){
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int ch = 0;

    while((ch = getchar()) != EOF){
        if (ch == ' ' || ch == '\t' || ch == '\n'){
            ch = '\n';
        }
        putchar(ch);
    }

    return 0;
}