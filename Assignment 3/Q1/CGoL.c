#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){
    int N, G, neighbors;
    int**temp;
    if(argc != 2){
        printf("Error : Please provide filename");
        return 1;
    }

    FILE *fp = fopen(argv[1], "r");
    
    if(fp== NULL){
        printf("Error opening file\n");
        return 1;
    }

    fscanf(fp, "%d", &N);
    fscanf(fp, "%d", &G);

    int **curr_grid = malloc(N * sizeof(int*));//created a 2D array space
    for (int i = 0; i < N; i++){
        curr_grid[i] = malloc(N * sizeof(int));//allocating memory
    }

    int **next_grid = malloc(N * sizeof(int*));//created a 2D array space
    for (int i = 0; i < N; i++){
        next_grid[i] = malloc(N * sizeof(int));//allocating memory
    }

    for (int a = 0; a < N; a++)
    {
        for (int b = 0; b < N; b++)
        {
            fscanf(fp, "%d", &curr_grid[a][b]);
        }
        
    }

    fclose(fp);

    for (int gen = 0; gen < G; gen++)
    {
        for (int i = 0; i < N; i++)
        {
            for (int j = 0; j < N; j++)
            {
                neighbors = 0;
                for (int r = i-1; r <= i+1; r++)
                {
                    for (int c = j-1; c <= j+1; c++)
                    {
                        if (r!=i || c!=j)
                        {
                            if (r>=0 && r<N && c>=0 && c<N)
                            {
                                if (curr_grid[r][c] == 1)
                                {
                                    neighbors++;
                                }//endif
                                
                            }//endif
                            
                        }//endif
                        
                    }//endfor c
                    
                }//endfor r

                if (curr_grid[i][j] == 1)
                {
                    if (neighbors < 2)
                    {
                        next_grid[i][j] = 0;
                    }else if (neighbors == 2 || neighbors == 3)
                    {
                        next_grid[i][j] = 1;
                    }else
                    {
                        next_grid[i][j] = 0;
                    }//endif    
                }else
                {
                    if (neighbors == 3)
                    {
                        next_grid[i][j] = 1;
                    }else
                    {
                        next_grid[i][j] = 0;
                    }//endif
                    
                }//endif
                
            }//endfor j
            
        }//endfor i
        temp = curr_grid;
        curr_grid = next_grid;
        next_grid = temp;
    }//endfor gen

    printf("Final Generation Grid\n");

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < N; j++)
        {
            printf("%d ", curr_grid[i][j]);
        }//end for
        printf("\n");
    }//end for

    for (int i = 0; i < N; i++)
    {
        free(curr_grid[i]);
        free(next_grid[i]);
    }

    free(curr_grid);
    free(next_grid);

    return 0;

}