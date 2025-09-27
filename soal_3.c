#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */   
    int x, y;
    scanf("%d %d", &x, &y);
    int hasil = 0;
    for(int i=x; i <= y; i++){
        hasil += i;
    }
    printf("%d", hasil);
    return 0;
}