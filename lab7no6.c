#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MIN 100
#define MAX 200

int isDuplicate(int arr[][20], int rows, int cols, int value);

int main() {
    int M, N;
    int arr[20][20];
    int i, j;

    srand(time(NULL));

    scanf("%d %d", &M, &N);

    if (M <= 2 || M >= 20 || N <= 2 || N >= 20) {
        printf("Invalid size\n");
        return 1;
    }

    if (M * N > (MAX - MIN + 1)) {
        printf("Too many elements for unique values\n");
        return 1;
    }

    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            int num;
            do {
                num = rand() % (MAX - MIN + 1) + MIN;
            } while (isDuplicate(arr, i, j, num));

            arr[i][j] = num;
        }
    }

    for (i = 0; i < M; i++) {
        for (j = 0; j < N; j++) {
            printf("%4d ", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}

int isDuplicate(int arr[][20], int rows, int cols, int value) {
    int i, j;
    for (i = 0; i <= rows; i++) {
        for (j = 0; j < 20; j++) {
            if (i == rows && j >= cols)
                break;
            if (arr[i][j] == value)
                return 1;
        }
    }
    return 0;
}
