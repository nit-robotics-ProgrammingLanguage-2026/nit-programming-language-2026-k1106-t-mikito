#include <stdio.h>

int main(void)
{
    int input;
    if (scanf("%d", &input) != 1) return 0;

    FILE *fp = fopen("sample.csv", "r");
    if (!fp) { printf("NG\n"); return 0; }

    double no, d1, d2;
    while (fscanf(fp, "%lf,%lf,%lf", &no, &d1, &d2) == 3) {
        if ((int)no == input) {
            printf("%.2f\n", d1);
            fclose(fp);
            return 0;
        }
    }

    printf("NG\n");
    fclose(fp);
    return 0;
}