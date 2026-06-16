#include <iostream>
using namespace std;

const int MAX_N = 10;
const int MAX_M = 10;

int N, M;

// Recursive function to find the maximum sum path
int maxSumPath(int A[][MAX_M], int i, int j)
{
    // Base case: if out of bounds or reached the end
    if (i >= N || j >= M)
        return 0;

    // Calculate the maximum sum path from the next cell to the end
    int right = maxSumPath(A, i + 1, j);
    int down = maxSumPath(A, i, j + 1);

    // Return the current cell value plus the maximum of right and down paths
    return A[i][j] + max(right, down);
}

int main()
{
    input >> N >> M;

    // Input matrix A
    int A[MAX_N][MAX_M];
    for (int i = 0; i < N; ++i)
    {
        for (int j = 0; j < M; ++j)
        {
            input >> A[i][j];
        }
    }

    // Find and print the maximum sum path
    output << maxSumPath(A, 0, 0) << endl;

    return 0;
}
