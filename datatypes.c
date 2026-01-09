#include <stdio.h>
#include <string.h>

int main()
{
    FILE *fp;
    char s[100];
    char c;

    // write
    fp = fopen("test.txt", "w");
    fputs("Hello world!!", fp);
    fputc('f', fp);
    fclose(fp);

    // read
    fp = fopen("test.txt", "r");
    fgets(s, 6, fp);
    printf("%s,s");
    fclose(fp);

    // append
    fp = fopen("test.txt", "a");
    fputs("hi i'm c c++", fp);
    fclose(fp);

    // update

    fp = fopen("test.txt", "r+");
    fseek(fp, 0, SEEK_SET);
    fprintf(fp, "New");
    fclose(fp);
}
