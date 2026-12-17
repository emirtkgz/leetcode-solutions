#define NOMINMAX

#include <iostream>
#include <string>

using namespace std;

/* ~~~ LeetCode Statistics ~~~
  Runtime: 0ms,   beats %100.00
  Memory: 9.34MB, beats %55.56
*/

/* Use a sliding window, no need to check every possible substring
1. Loop for every character except the starting and ending characters
   Take that character to be the middle of the window

     *        **
   XABBAY   XABBAY
2. Check if that character neighbours itself. If so
   the middle of the window will be the range of them

    -**-
   XABBAY
3. Then expand the window both ways, checking if newly added
   characters are the same. If not save the previous palindrome,
   switch to the next character.
*/

/* Cases to check for:
- ABBA  (even number of chars)
- ABCBA (odd number of chars)
- BBBB  (same char repeated)
*/
string longestPalindrome(string s) {
    int longest_start = 0;
    int longest_end   = 0;
    int longest_size  = 0;

    // Trivial, return itself for size 1
    if(s.size() == 1) {
        return s;
    }

    // Trivial again
    if(s.size() == 2) {
        if(s[0] == s[1]) {
            return s;
        } else {
            return s.substr(0, 1);
        }
    }

    for (int i = 1; i < (s.size() - 1); i++) {
        int window_start = i;
        int window_end   = i;
        char mid_char    = s[i];
        
        // First find the middle characters
        // Check backwards
        while (window_start != 0) {
            // If it is the same character move the window back
            if(s[window_start-1] == mid_char) {
                window_start--;
            } else {
                break;
            }
        }
        // Check forwards
        while (window_end != (s.size()-1)){
            // If it is the same character move the window forward
            if(s[window_end+1] == mid_char) {
                window_end++;
            } else {
                break;
            }
        }

        // Set the next i to end of the middle characters
        // E.g. 
        // asdBBBBdsa would normally check the palindrome with 
        // the middle characters BBBB 4 times for each
        // If we set the next i to last B it will move out of
        // the middle characters once i is incremented saving 
        // us performance
        i = window_end;

        // Move both forwards and backwards and check if
        // newly added characters are the same characters (aka palindrome)
        while (window_start != 0 && window_end != (s.size()-1)) {
            if(s[window_start-1] == s[window_end+1]) {
                window_start--;
                window_end++;
            } else {
                break;
            }
        }
        
        // Calculate the lenght of the palindrome
        int window_lenght = window_end - window_start + 1;
        if(window_lenght > longest_size) {
            longest_size  = window_lenght;
            longest_start = window_start;
        }
    }
    
    return s.substr(longest_start, longest_size);
}