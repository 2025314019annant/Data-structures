#include <stdio.h>
//  Create an application to calculate Permutation and Combination based on users choice. 
long factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }
    return n * factorial(n - 1);
}

long permutation(int n, int r) {
    return factorial(n) / factorial(n - r);
}

long combination(int n, int r) {
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main() {
    int n, r, choice;
    
    printf("Choose an option:\n");
    printf("1. Permutation\n");
    printf("2. Combination\n");
    scanf("%d", &choice);
    
    printf("Enter values for n and r:\n");
    scanf("%d %d", &n, &r);
    
    if (choice == 1) {
        printf("Permutation P(%d, %d) = %ld\n", n, r, permutation(n, r));
    } else if (choice == 2) {
        printf("Combination C(%d, %d) = %ld\n", n, r, combination(n, r));
    } else {
        printf("Invalid choice.\n");
    }
    
    return 0;
}
