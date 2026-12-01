# AI Reflection

* **Tools:** I used Gemini as a thought partner to review my in-place swap logic for `reverse\_array.cpp`, verify that integer division for `SIZE / 2` works for odd, even, and single-element arrays, and organize/format my README.
* **One decision:** I had to decide how to track the opposite index during the reversal loop—either by maintaining two separate loop variables (`left` and `right`) or by using a single index `i` and calculating `right\_index = SIZE - 1 - i`. I chose to store `midpoint = SIZE / 2` and calculate `right\_index = SIZE - 1 - i` inside a standard `for` loop. This kept the loop setup familiar and made it obvious why the loop stops halfway through the array without reversing the elements back to their original order.
* **A specific check:** I temporarily changed `SIZE` to `4` with the fixed array `{1, 2, 3, 4}` and to `1` with `{5}`, then compiled and ran the program in my terminal. Getting `4 3 2 1` and `5` established that integer division (`SIZE / 2`) handled even lengths cleanly and executed zero swaps on a single-element array without going out of bounds.
* **Learning:** I can now reverse an array in place using a temp variable and explain why stopping at `SIZE / 2` prevents double-swapping. I do need to practice/memorize the swapping order to ensure I don't accidentally overwrite a value without storing it.

