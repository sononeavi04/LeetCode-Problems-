#include <stdbool.h>

bool isPalindrome(int x) {
    if (x < 0) {
        return false;
    }

    long long reversed = 0;
    int remaining = x;

    while (remaining != 0) {
        reversed = reversed * 10 + remaining % 10;
        remaining /= 10;
    }

    return reversed == x;
}
