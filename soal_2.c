#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */ 
    int x;
    int y = 0;
   scanf("%d", &x);
    scanf("%d", &y);
    while(y < 10){
     y += 1;      
   int hasil = x * y;
    printf("%d x %d = %d \n", x,y,hasil);
    } 
    return 0;
}