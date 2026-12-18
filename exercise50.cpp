
// Round a positive floating-point number to the nearest integer without using
// std::round .

#include <iostream>

int main() {
    double num = 4.6;

    // it will be demcimal number heigh and it will be rounded automatically
    int rounded = static_cast<int>(num + 0.5);

    std::cout << "Original: " << num << '\n';
    std::cout << "Rounded: " << rounded << '\n';

    return 0;
}