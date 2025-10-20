#include <stdio.h>
int main()
{
    int a;
    float min = 0, max = 0;
    printf("enter numbers to find the minimum and maximum \n");
    printf("enter -1 when finished \n");
    scanf("%d", &a);
    if (a == -1)
    {
        printf("no number entered \n");
        return 0;
    }
    min = a;
    while (a != -1)
    {
        scanf("%d", &a);
        if (a != -1 && a < min)

            min = a;

        else if (a >= -1 && a > max)

            max = a;
    }
    printf("the minimum number is %.2f \n", min);
    printf("the maximum number is %.2f \n", max);
    return 0;
}