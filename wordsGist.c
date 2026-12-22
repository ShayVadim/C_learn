/* Программа выводит в терминал вертикальную гистограмму длин введённых слов. */
#include <stdio.h>
#include <windows.h>

#define MAXWORDS 20   /* максимум слов */

int main(void) {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);


    int lengths[MAXWORDS] = {0};
    int wordCount = 0, len = 0;
    int ch;

    /* 1. Подсчёт длин слов */
    while ((ch = getchar()) != EOF) {
        if (ch == ' ' || ch == '\t' || ch == '\n') {
            if (len > 0 && wordCount < MAXWORDS)
                lengths[wordCount++] = len;
            len = 0;
        } else {
            len++;
        }
    }
    if (len > 0 && wordCount < MAXWORDS)   /* последнее слово */
        lengths[wordCount++] = len;

    if (wordCount == 0)
        return 0;

    /* 2. Максимальная длина — высота гистограммы */
    int maxLen = 0;
    for (int i = 0; i < wordCount; i++)
        if (lengths[i] > maxLen)
            maxLen = lengths[i];

    /* 3. Печать сверху вниз */
    for (int row = maxLen; row >= 1; row--) {
        for (int i = 0; i < wordCount; i++)
            printf(lengths[i] >= row ? "##" : "  ");
        putchar('\n');
    }

    /* 4. Ось и подписи */
    for (int i = 0; i < wordCount; i++)
        printf("--");
    putchar('\n');
    for (int i = 0; i < wordCount; i++)
        printf("%2d", lengths[i]);
    putchar('\n');

    system("pause");
    return 0;
}
