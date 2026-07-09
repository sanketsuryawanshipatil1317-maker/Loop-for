// Name : Sanket B Suryawanshi
// PRN : 2503033111372060
#include <stdio.h>

int main() {
    int num, i;

    printf("Enter number: ");
    scanf("%d", &num);

    // Loop from 1 to 10
    for(i = 1; i <= 10; i++) {
        // Correctly prints: num * i = (num * i)
        printf("%d * %d = %d\n", num, i, num * i);
    }

    return 0;
}