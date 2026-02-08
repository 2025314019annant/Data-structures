//Write a recursive function for Tower of Hanoi Problem.
#include <stdio.h>

int countMoves(int n)
{
    if (n == 1)
        return 1;

    return 2 * countMoves(n - 1) + 1;
}

int main()
{
    int n;

    printf("Enter number of disks: ");
    scanf("%d", &n);

    printf("Total number of moves: %d\n", countMoves(n));

    return 0;
}
