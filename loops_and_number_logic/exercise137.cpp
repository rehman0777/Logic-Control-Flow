// Check if an integer is a numeric palindrome without converting it to a string.


#include <iostream>
using namespace std;

bool isPalindrome(int n) {

    if (n < 0 || (n % 10 == 0 && n != 0)) {
        return false;
    }

    int reversedHalf = 0;

    // what happening here? that when reversedHalf become greater then number it stop loop.
    while (n > reversedHalf) {
        int lastDigit = n % 10;
        reversedHalf = (reversedHalf * 10) + lastDigit;
        n = n / 10;
    }

    return (n == reversedHalf) || (n == reversedHalf / 10);
}

int main() {
    int num = 99099;
    if (isPalindrome(num)) {
        cout << num << " is a palindrome." << endl;
    } else {
        cout << num << " is NOT a palindrome." << endl;
    }
    return 0;
}
