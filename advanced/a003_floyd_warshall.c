/*
Problem 003: Find all-pairs shortest paths using Floyd-Warshall.
Use 99999 as infinity in the input matrix.
*/
#include <stdio.h>

#define MAX 30
#define INF 99999

int main(void) {
    int n, dist[MAX][MAX];
    printf("Enter vertices: ");
    scanf("%d", &n);
    printf("Enter matrix: ");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &dist[i][j]);
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (dist[i][k] + dist[k][j] < dist[i][j])
                    dist[i][j] = dist[i][k] + dist[k][j];
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) printf("%d ", dist[i][j]);
        printf("\n");
    }
    return 0;
}
