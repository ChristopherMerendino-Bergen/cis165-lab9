/******************************************************************************
Made in OnlineGDB by C.J. Merendino
Lab 9 - Program 1 - Reverse an Array In Place
This program populates an integer array with random values from 1 through 100, 
displays the array, reverses its elements in place, and displays the reversed array.
*******************************************************************************/

#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 9;
    const int MIN_VALUE = 1;
    const int MAX_VALUE = 100;
    const int RANGE_SIZE = MAX_VALUE - MIN_VALUE + 1;

    int numbers[SIZE];
    int midpoint = SIZE / 2;
    int temp;

    // Seed random number generator before populating array
    srand(time(0));

    // Populate array with random integers from 1 through 100
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = (rand() % RANGE_SIZE) + MIN_VALUE;
    }

    // Display original array before reversing
    cout << "Original array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    // Reverse array in place by swapping opposite ends up to the midpoint
    for (int i = 0; i < midpoint; i++) {
        int right_index = SIZE - 1 - i;
        temp = numbers[i];
        numbers[i] = numbers[right_index];
        numbers[right_index] = temp;
    }

    // Display array after reversing it in place
    cout << "Reversed array: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
    }
    cout << endl;

    return 0;
}