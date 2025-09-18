#include <cassert>
#include <iostream>
#include <string>

using namespace std;

int string_calculator(string str) {
    int sum = 0; //Track sum
    string num; //Tracks current number
    for (char c : str) { //Iterate through each character of the string
        if (isdigit(c)) { //This just says if the character is a digit, add to the current number we're building
            num += c;
        } else if (c == ',' || c == ';') { //This tells us that we finished building the number
            if (!num.empty()) { //Only runs if num is NOT empty
                sum += stoi(num);
                num.clear(); //Clear this to use for next digit check
            }
        }
    }
    if (!num.empty()) { //This handles the final number since the first segment checked for ',' and ';'
        sum += stoi(num); //But the final number would not have that
    }
    cout << sum << endl; //Prints each function call because I want it to
    return sum;
}

int main() {

    assert(string_calculator("") == 0);
    assert(string_calculator("0") == 0);
    assert(string_calculator("1") == 1);
    assert(string_calculator("1,2") == 3);
    assert(string_calculator("4,5,6") == 15);
    // And so on with more examples...
    cout << "All tests passed!" << endl;  // <--- This confirms success
    return 0;
}