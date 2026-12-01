class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        int left = 0, right = m*n-1;
        bool output = false; 
        while(left <= right){
            int middle = left + (right - left) / 2; 
            int row_mid = middle / n, col_mid = middle % n;
            std::cout << "(" << row_mid << "," << col_mid << ")" << std::endl;
            if(matrix[row_mid][col_mid] == target){
                output = true;
                break;
            }else if(matrix[row_mid][col_mid] < target){
                left = middle + 1;
            }else{
                right = middle - 1;
            }
        }

        return output; 
    }
};
