## 01. Simple Python Code

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/transpose-of-matrix-1587115621/1)

### Problem Description

**Task:** Given a square matrix mat[][], return the transpose matrix of the given matrix.The transpose of a matrix is obtained by converting all the rows to columns and all the columns to rows.Examples:Input : mat[][] = [[1, 2, 3], [4, 5, 6], [7, 8, 9]]Output : [[1, 4, 7], [2, 5, 8], [3, 6, 9]]

#### Examples

##### Example 1

- **Output:**
```text
[[1, 1], [2, 2]]Explanation: The first column contains the first elements of both rows, [1, 1], and the second column contains the second elements, [2, 2].
```
- **Explanation:** The first row [1, 2, 3] becomes the first column, the second row [4, 5, 6] becomes the second column, and the third row [7, 8, 9] becomes the third column.Input : mat[][] = [[1, 2], [1, 2]]

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(n^2)
- **Expected Auxiliary Space Complexity:** O(1)

### Accepted Solutions (4)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 20:25:55
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
          int row=matrix.size(),col=matrix[0].size();
          for(int i=0;i<row;i++){
            for(int j=i+1;j<col;j++){
                swap(matrix[i][j],matrix[j][i]);

            }
          }
        return matrix;
    }
};
```

#### Solution 2 (C++)

- **Submitted:** 2026-12-06 20:17:41
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
          int row=matrix.size(),col=matrix[0].size();
          for(int i=0;i<row;i++){
            for(int j=i+1;j<col;j++){
                swap(matrix[i][j],matrix[j][i]);

            }
          }
        return matrix;
    }
};
```

#### Solution 3 (C++)

- **Submitted:** 2026-12-06 20:16:01
- **Status:** Correct
- **Marks:** 0

```cpp
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
          int row=matrix.size(),col=matrix[0].size();
          for(int i=0;i<row;i++){
            for(int j=i+1;j<col;j++){
                swap(matrix[i][j],matrix[j][i]);

            }
          }
        return matrix;
    }
};
```

#### Solution 4 (C++)

- **Submitted:** 2026-12-06 20:11:39
- **Status:** Correct
- **Marks:** 2

```cpp
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
          int row=matrix.size(),col=matrix[0].size();
          for(int i=0;i<row;i++){
            for(int j=i+1;j<col;j++){
                swap(matrix[i][j],matrix[j][i]);

            }
          }
        return matrix;
    }
};
```

*Generated on: 06/12/2026, 20:35:09*