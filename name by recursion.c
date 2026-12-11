#include <stdio.h>
#include <stdbool.h>

void printName(int i, int n) {
    if (i == n) {
        return;
    }
    printf("harish\n"); // Added \n so each name prints on a new line
    i++;
    printName(i, n);
}

int main() {
    int i = 1, n = 10;
    printName(i, n);
    
    return 0;
}
