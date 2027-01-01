#define NOMINMAX

#include <vector>

using namespace std;

/* ~~~ LeetCode Statistics ~~~
  Runtime: 0ms,     beats %100.00
  Memory: 113.86MB, beats %5.22
*/

double findMaxAverage(vector<int>& nums, int k) {
    double window_sum = 0;
    for(size_t i = 0; i < k; i++) {
        window_sum += nums[i];
    }

    double max_sum = window_sum;
    for(size_t i = k; i < nums.size(); i++) {
        window_sum += nums[i]-nums[i-k];
        max_sum = std::max(window_sum, max_sum);
    }

    return max_sum / k;
}