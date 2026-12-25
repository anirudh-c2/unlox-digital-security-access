#include <stdio.h>

// Function to evaluate access using AND logic
int checkAccess(int A, int B) {
    if (A == 1 && B == 1) {
        return 1; // Access Granted
    } else {
        return 0; // Access Denied
    }
}

int main() {
    int A, B;

    printf("Digital Security Access System - Output Verification\n");
    printf("----------------------------------------------------\n");
    printf("A\tB\tACCESS\tResult\n");
    printf("----------------------------------------------------\n");

    // Test all four possible input combinations
    for (A = 0; A <= 1; A++) {
        for (B = 0; B <= 1; B++) {
            int access = checkAccess(A, B);
            if (access == 1) {
                printf("%d\t%d\t%d\tACCESS GRANTED\n", A, B, access);
            } else {
                printf("%d\t%d\t%d\tACCESS DENIED\n", A, B, access);
            }
        }
    }

    return 0;
}