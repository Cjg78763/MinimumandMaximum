/*File Name:MinimumandMaximum.cpp
Programmer:Chad Gould
Desription: Write a program that asks the user to enter two numbers.
The program should use the conditional operator to determine which number is the smaller and which is the larger.*/

#include <iostream>

int main() {
    using namespace std;
    void getInput(int& num1, int& num2);
    void compareNumbers(int num1, int num2, int& smaller, int& larger);
    void displayResults(int smaller, int larger);

    int num1, num2, smaller, larger;

    getInput(num1, num2);
    compareNumbers(num1, num2, smaller, larger);
    displayResults(smaller, larger);
}

using namespace std;
    void getInput(int& num1, int& num2) {
        cout << "Enter the first number: ";
        cin >> num1;
        cout << "Enter the second number: ";
        cin >> num2;
    }

    void compareNumbers(int num1, int num2, int& smaller, int& larger) {
        smaller = (num1 < num2) ? num1 : num2;
        larger = (num1 > num2) ? num1 : num2;
    }

    void displayResults(int smaller, int larger) {
        cout << "Smaller number: " << smaller << endl;
        cout << "Larger number: " << larger << endl;
    }
