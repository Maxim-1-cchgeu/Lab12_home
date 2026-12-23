#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_CTYPE, "RUS.UTF-8");

    int *ptr; // Указатель измеряемого типа

    int size = 0;

    for (unsigned char *a = (unsigned char *)(ptr + 1); a > (unsigned char *)ptr; a--)
    {
        size += 1;
    }

    printf("Размер переменной: %d Б", size);

    return 0;
}
