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

    int q = (N - 1) / 2;

    int rows = 8 * q + 1;
    int cols = 8 * q + 1;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            if ((3*j - i == 12*q &&
                 j >= 4*q && j <= 5*q) ||

                (i == 3*q &&
                 j >= 5*q && j <= 8*q) ||

                (j + i == 11*q &&
                 j >= 6*q && j <= 8*q) ||

                (3*j - i == 13*q &&
                 j >= 6*q && j <= 7*q) ||

                (2*j - 3*i == -10*q &&
                 j >= 4*q && j <= 7*q) ||

                (2*j + 3*i == 26*q &&
                 j >= q && j <= 4*q) ||

                (3*j + i == 11*q &&
                 j >= q && j <= 2*q) ||

                (j - i == -3*q &&
                 j >= 0 && j <= 2*q) ||

                (i == 3*q &&
                 j >= 0 && j <= 3*q) ||

                (3*j + i == 12*q &&
                 j >= 3*q && j <= 4*q))
            {
                printf("*");
            }
            else
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}
