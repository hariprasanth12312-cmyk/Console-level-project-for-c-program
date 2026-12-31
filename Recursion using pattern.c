/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>

void pattern(int n, int i, int j) {
    if (i > n) {
        return;
    }
    if (j <= i) {
        printf("%d ", j);
        pattern(n, i, j + 1);
    } else {
        printf("\n");
        pattern(n, i + 1, 1);
    }
}

int main() {
    int num;
    scanf("%d", &num);
    pattern(num, 1, 1);
    return 0;
}
