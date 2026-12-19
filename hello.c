#include <stdio.h>
#include <stdlib.h>

int main(void){
    int ch;
    _Bool tmp = (ch = getchar() != EOF);

    printf("%d\n", tmp);
    system("pause");
    return 0;
}