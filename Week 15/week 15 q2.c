#include <stdio.h>

int main()
{
    FILE *fp;
    int a = 100, b = 0;

    fp = fopen("data.dat", "wb");

    fwrite(&a, sizeof(int), 1, fp);

    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(&b, sizeof(int), 1, fp);

    printf("Read value = %d", b);

    fclose(fp);

    return 0;
}