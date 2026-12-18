#include <stdio.h>

float average(int, int, int);

int main() {
    int x, y, z;
    float avg;

    x = 5;
    y = 9;
    z = 11;

    avg = average(x, y, z);
    printf("\nAverage of %d, %d, and %d = %.2f\n", x, y, z, avg);

    return 0;
}

float average(int p, int g, int r) {
    return (p + g + r) / 3.0;
}