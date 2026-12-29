#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    fp = fopen("file.txt", "w");

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fprintf(fp, "%s", text);
    fclose(fp);

    fp = fopen("file.txt", "r");

    printf("\nFile contents: ");
    fgets(text, 100, fp);

    printf("%s", text);

    fclose(fp);

    return 0;
}