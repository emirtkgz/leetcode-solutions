#include <string_view>
#include <unordered_map>

/* ~~~ LeetCode Statistics ~~~
  Runtime: 0ms,   beats %100.00
  Memory: 10.25MB, beats %61.31
*/

// Create a lookup table for each roman decimal
std::unordered_map<char, int> lookupTable = {
    {'I', 1},
    {'V', 5},
    {'X', 10},
    {'L', 50},
    {'C', 100},
    {'D', 500},
    {'M', 1000}
};

int romanToInt(std::string_view s) {
    int number = 0;
    int i;

    for(i = 0; i < (s.size() - 1); i++) {
        int num1 = lookupTable[s[i]];
        int num2 = lookupTable[s[i+1]];
        
        // Case IX 
        if(num1 < num2) {
            number += num2 - num1;
            // Increment the i so that it will be incremented twice
            i++;
        }
        // Case XI
        else {
            number += num1;
        }
    }
    
    // Last character cannot be represented as IX so check it separately
    if(i == (s.size()-1))
        number += lookupTable[s.back()];
    
    return number;
}
