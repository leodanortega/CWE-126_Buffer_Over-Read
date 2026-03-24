#include <stdio.h>

char cookie[] = "Ganaste Li0!";
int main()
{
    char buffer[32];
    printf("cookie: %08x\n", &cookie);

    gets(buffer);
    printf(buffer);
    printf("\n");
}