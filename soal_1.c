#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    float t;
    float j;
    scanf("%f", &j);
    scanf("%f", &t);
    double v = j/t;
    printf("%.3lf", v);
    return 0;
}