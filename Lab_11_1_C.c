#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int count_abc_c(const char* fname)
{
    FILE* fp = fopen(fname, "r");
    if (fp == NULL)
    {
        return -1;
    }

    int count = 0;
    int state = 0;
    int ch;

    while ((ch = fgetc(fp)) != EOF)
    {
        if (ch == 'a')
        {
            state = 1;
        }
        else if (ch == 'b' && state == 1)
        {
            state = 2;
        }
        else if (ch == 'c' && state == 2)
        {
            count++;
            state = 0;
        }
        else
        {
            state = 0;
        }
    }

    fclose(fp);
    return count;
}

#ifndef UNIT_TEST
int main(void)
{
    char filename[260];

    printf("Введіть ім'я текстового файлу: ");
    if (scanf("%259s", filename) != 1)
    {
        return 1;
    }

    int result = count_abc_c(filename);
    if (result < 0)
    {
        perror("Помилка відкриття файлу");
        return 1;
    }

    printf("Кількість входжень групи \"abc\": %d\n", result);
    return 0;
}
#endif