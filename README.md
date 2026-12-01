# CIS 165 - Lab 9: Reverse an Array In Place

**Course Section:** CIS-165-B030

## How to Compile and Run
To compile and run this program from the terminal, use the following commands:

**Reverse Array Program:**
`g++ -std=c++17 -Wall -Wextra reverse_array.cpp -o reverse_array`
`./reverse_array`

* Note: I use a Mac, and so my terminal compiles slightly differently than a Windows machine. More specifically, I use `clang++` instead of `g++`*

## Program Plan

**reverse_array.cpp Plan:**
1. Declare named constants for the array size (`SIZE = 9`) and the random-value range (`MIN_VALUE = 1`, `MAX_VALUE = 100`, `RANGE_SIZE = 100`), along with the integer array `numbers[SIZE]`, `midpoint = SIZE / 2`, and a `temp` variable for swapping.
2. Seed the random number generator once using `srand(time(0))` and populate `numbers` using a `for` loop with `(rand() % RANGE_SIZE) + MIN_VALUE`.
3. Display all elements of `numbers` in order from index `0` to `SIZE - 1` so the original values are visible before reversal.
4. Run a `for` loop from `i = 0` while `i < midpoint`. On each pass, compute `right_index = SIZE - 1 - i` and swap `numbers[i]` with `numbers[right_index]` using `temp`.
5. Display all elements of `numbers` again from index `0` to `SIZE - 1` to confirm the array itself was reversed in place.

## Test Tables

| Program and test | Test / data | Expected result | Actual output | Match or correction |
| :--- | :--- | :--- | :--- | :--- |
| **reverse_array.cpp** (odd length) | `[1, 4, 9, 16, 9, 7, 4, 9, 11]` (`SIZE = 9`) | `[11, 9, 4, 7, 9, 16, 9, 4, 1]` | Original: `1 4 9 16 9 7 4 9 11`, Reversed: `11 9 4 7 9 16 9 4 1` | ✅ Match |
| **reverse_array.cpp** (even length) | `[1, 2, 3, 4]` (temporary `SIZE = 4`) | `[4, 3, 2, 1]` | Original: `1 2 3 4`, Reversed: `4 3 2 1` | ✅ Match |
| **reverse_array.cpp** (single element) | `[5]` (temporary `SIZE = 1`) | `[5]` | Original: `5`, Reversed: `5` | ✅ Match |
| **reverse_array.cpp** (extra test: negatives and duplicates) | `[-5, 3, -5, 0, 8, -2]` (temporary `SIZE = 6`) | `[-2, 8, 0, -5, 3, -5]` | Original: `-5 3 -5 0 8 -2`, Reversed: `-2 8 0 -5 3 -5` | ✅ Match |
| **reverse_array.cpp** (final random run) | `[16, 85, 54, 79, 62, 99, 87, 15, 83]` (`SIZE = 9`, range `1–100`) | `[83, 15, 87, 99, 62, 79, 54, 85, 16]` | Original: `[16, 85, 54, 79, 62, 99, 87, 15, 83]`, Reversed: `[83, 15, 87, 99, 62, 79, 54, 85, 16]` | ✅ Match |

*Extra Test Explanation:* I tested `[-5, 3, -5, 0, 8, -2]` with a temporary `SIZE` of `6` to confirm that negative numbers, zero, and repeated values (`-5` appearing twice) are all swapped strictly by position without losing or overwriting values.

* Note: I temporarily replaced `SIZE` and the `rand()` population loop with fixed test arrays to verify each predictable test case, then restored `SIZE = 9` and the random population loop and completed a final compile and run before committing.*

## Code Explanations

**How do you pair the left and right indices, and where does your loop stop?**
The loop counter `i` acts as the left index starting at `0`, and its matching right index on the opposite end is calculated as `right_index = SIZE - 1 - i`. The loop stops when `i` reaches `midpoint` (`SIZE / 2`). Stopping at `SIZE / 2` ensures each pair of elements is swapped only once—continuing past the midpoint would swap the elements a second time and put the array right back in its original order.

**Trace the first two swaps in the nine-element example.**
Starting with `[1, 4, 9, 16, 9, 7, 4, 9, 11]`, `midpoint` is `9 / 2 = 4`. On the first swap (`i = 0`, `right_index = 8`), `temp` saves `1`, `numbers[0]` becomes `11`, and `numbers[8]` becomes `1`, giving `[11, 4, 9, 16, 9, 7, 4, 9, 1]`. On the second swap (`i = 1`, `right_index = 7`), `temp` saves `4`, `numbers[1]` becomes `9`, and `numbers[7]` becomes `4`, giving `[11, 9, 9, 16, 9, 7, 4, 4, 1]`.

**How is changing the array different from printing it backward?**
Printing an array backward only reads the elements from index `SIZE - 1` down to `0` while leaving the data in memory untouched. Changing the array in place overwrites the actual elements stored inside `numbers`, so any later loop that prints `numbers` normally from index `0` to `SIZE - 1` outputs the reversed order.

**How did you check odd length, even length, and a single-element array?**
I tested an odd-length array (`SIZE = 9`, where `midpoint` is `4` so 4 pairs swap and the middle element at index `4` stays in place), an even-length array (`SIZE = 4`, where `midpoint` is `2` so both pairs `(0, 3)` and `(1, 2)` swap), and a single-element array (`SIZE = 1`, where `midpoint` is `0` so the loop condition `i < 0` is immediately false and zero swaps occur).
