#include <stdio.h>
#include <stdlib.h>

struct Pair{
    unsigned long long sum;
    unsigned long long a;
    unsigned long long b;
};

int compare(const void *x, const void *y){
    struct Pair *p = (struct Pair *)x;
    struct Pair *q = (struct Pair *)y;

    if (p->sum < q->sum)
        return -1;

    if (p->sum > q->sum)
        return 1;

    return 0;
}

int main(int argc, char *argv[]){
    if (argc != 2)
    {
        printf("Please enter N as a command-line argument.\n");
        return 1;
    }

    int N = atoi(argv[1]);

    if (N < 1)
    {
        printf("N must be greater than or equal to 1.\n");
        return 1;
    }

    struct Pair *pairs = NULL;

    unsigned long long limit = 1;
    unsigned long long lastPrinted = 0;

    int found = 0;

    while (found < N)
    {
        size_t count = 0;

        size_t total = limit * (limit + 1) / 2;

        struct Pair *temp = realloc(pairs, total * sizeof(struct Pair));

        if (temp == NULL)
        {
            printf("Memory allocation failed.\n");
            free(pairs);
            return 1;
        }

        pairs = temp;


        for (unsigned long long a = 1; a <= limit; a++)
        {
            for (unsigned long long b = a; b <= limit; b++)
            {
                pairs[count].sum = a * a * a + b * b * b;
                pairs[count].a = a;
                pairs[count].b = b;

                count++;
            }
        }

        qsort(pairs, count, sizeof(struct Pair), compare);


        unsigned long long safeLimit =
            (limit + 1) * (limit + 1) * (limit + 1);

        size_t i = 0;

        while (i < count && found < N)
        {
            size_t j = i + 1;

            while (j < count && pairs[i].sum == pairs[j].sum)
            {
                j++;
            }

            if (j - i >= 2 &&
                pairs[i].sum > lastPrinted &&
                pairs[i].sum <= safeLimit)
            {
                found++;

                printf("%d. %llu = %llu^3 + %llu^3 = %llu^3 + %llu^3\n",
                       found,
                       pairs[i].sum,
                       pairs[i].a,
                       pairs[i].b,
                       pairs[i + 1].a,
                       pairs[i + 1].b);

                lastPrinted = pairs[i].sum;
            }

            i = j;
        }


        limit++;
    }

    free(pairs);
    return 0;
}
