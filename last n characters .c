#include <stdio.h>

int main()
{
    FILE *fp;
    int n, size, i;
    char ch;

    fp = fopen("file.txt", "r");

    printf("Enter number of characters: ");
    scanf("%d", &n);

    fseek(fp, 0, SEEK_END);
    size = ftell(fp);

    if(n > size)
        n = size;

    fseek(fp, -n, SEEK_END);

    printf("Last %d characters: ", n);

    for(i = 0; i < n; i++)
    {
        ch = fgetc(fp);
        putchar(ch);
    }

    fclose(fp);

    return 0;
}