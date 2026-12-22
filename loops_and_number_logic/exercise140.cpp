// Count the frequency of each digit (0–9) in a given long long integer.


#include <iostream>
#include <ctgmath>


using namespace std;


int main(){

    long long num;
    cout << "Enter a number: ";
    cin >> num;

    int freq[10] = {0};

    if(num != 0){

        num = abs(num);

        while (num > 0)
        {
            int lastDigit = num % 10;
            freq[lastDigit]++;
            num = num / 10;
        }
      
    }else{
          freq[0] = 1;
    }


    cout << "\nDigit Frequencies:\n";
    for (int i = 0; i < 10; i++) {
        if (freq[i] > 0) { 
            cout << "Digit " << i << " -> " << freq[i] << " times\n";
        }
    }

    cout << "\nDigit not included:\n";
    for (int i = 0; i < 10; i++) {
        if (freq[i] <= 0) { 
            cout << "Digit " << i << " -> " << freq[i] << " times\n";
        }
    }



    return 0;
}