
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, num, i;
    long long product = 1;

    fp = fopen("sequence.txt", "w");

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }

    fclose(fp);

    fp = fopen("sequence.txt", "r");

    while(fscanf(fp, "%d", &num) != EOF)
    {
        product = product * num;
    }

    fclose(fp);

    printf("Product of all numbers = %lld", product);

    return 0;
}

