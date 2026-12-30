#include <vector>

using namespace std;

/* ~~~ LeetCode Statistics ~~~
  Runtime: 0ms,   beats 100.00%
  Memory: 14.90MB, beats 89.13%
*/

vector<vector<int>> transpose(vector<vector<int>>& matrix) {
    const int num_columns = matrix.size();
    const int num_rows    = matrix[0].size();

    vector<vector<int>> transpose(num_rows, vector<int>(num_columns));

    for(int i = 0; i < num_columns; i++) {
        for(int j = 0; j < num_rows; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }

    return transpose;
}