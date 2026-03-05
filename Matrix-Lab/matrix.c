#include <stdio.h>

#define SIZE 5
//worth noting size being one integer implies all the matrices are the same square dimensions, which means no matrix operations can fail due to improper dimensions
//this also means step one of section 3 automatically makes parts 2 and 3 of section 3 meaningless, as all variables are stack-allocated
 

void printMatrix(int m[SIZE][SIZE])
{
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
}

void addMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE])
{
    int out[SIZE][SIZE];
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            out[i][j]=m1[i][j]+m2[i][j];
        }

    }
    printMatrix(out);
    return;
}

void multiplyMatrices(int m1[SIZE][SIZE], int m2[SIZE][SIZE])
{
    int out[SIZE][SIZE];
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            int sum=0;
            for(int k=0;k<SIZE;k++)
            {
                sum+=m1[i][k]*m2[k][j];
            }
            out[i][j]=sum;

        }
    }
    printMatrix(out);
    return;
}

void transposeMatrix(int m[SIZE][SIZE])
{
    int out[SIZE][SIZE];
    for(int i=0;i<SIZE;i++)
    {
        for(int j=0;j<SIZE;j++)
        {
            out[i][j]=m[j][i];
        }
    }
    printMatrix(out);
    return;
}

int main(void)
{
    int m1[SIZE][SIZE] = 
    {
    {1, 2, 3, 4, 5},
    {6, 7, 8, 9, 10},
    {11, 12, 13, 14, 15},
    {16, 17, 18, 19, 20},
    {21, 22, 23, 24, 25}
    };
    int m2[SIZE][SIZE] = 
    {
    {25, 24, 23, 22, 21},
    {20, 19, 18, 17, 16},
    {15, 14, 13, 12, 11},
    {10, 9, 8, 7, 6},
    {5, 4, 3, 2, 1}
    };

    printf("m1+m2\n");
    addMatrices(m1,m2);
    printf("\nm1m2\n");
    multiplyMatrices(m1,m2);
    printf("\nm2m1\n");
    multiplyMatrices(m2,m1);
    printf("\nm1T\n");
    transposeMatrix(m1);
    printf("\nm1\n");
    printMatrix(m1);

    return 0;
}