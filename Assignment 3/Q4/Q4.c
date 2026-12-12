#include <stdio.h>

int main(){
    int N;

    printf("Enter an odd value of N: ");
    scanf("%d", &N);

    if (N < 3 || N % 2 == 0)
    {
        printf("Invalid input. Enter an odd number >= 3.\n");
        return 0;
    }

    int rows = 2 * N - 1;
    int cols = 4 * N - 3;
    int center = 2 * (N - 1);

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if (i <= N - 1)
            {
                if (j == center - 2 * i ||
                    j == center + 2 * i)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
            else if (i < 2 * N - 2)
            {
                int distance = i - (N - 1);

                if (j == distance ||
                    j == cols - 1 - distance)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
            else
            {
                if (j >= N - 1 &&
                    j <= 3 * (N - 1) &&
                    (j - (N - 1)) % 2 == 0)
                {
                    printf("*");
                }
                else
                {
                    printf(" ");
                }
            }
        }

        printf("\n");
    }

    return 0;
}
