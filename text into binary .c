#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("file.dat", "wb");

    printf("Enter text: ");
    scanf(" %[^\n]", text);

    fwrite(text, sizeof(char), 100, fp);
    fclose(fp);

    fp = fopen("file.dat", "rb");

    fread(text, sizeof(char), 100, fp);

    printf("\nFile contents: %s", text);

    fclose(fp);

    return 0;
}