#include <stdio.h>
#include <stdbool.h>

// check số nguyên tố
bool checking (int n) {

    if (n < 2) {
        return false;
    }

    for (int i = 2; i*i <= n; i++) {

        if (n % i == 0) {
            return false;
        }
    }

    return true;

}


int main(void) {

    int n;
    scanf("%d", &n);

    if (checking(n)){
        printf("La so nguyen to \n ");
    } else {
        printf("Khong phai la so nguyen to \n ");
    }

    return 0;
}