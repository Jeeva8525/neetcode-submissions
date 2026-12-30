class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size();
        int n = matrix[0].size();
        int low = 0, high = m-1;
        int mid;
        while(low <= high) {
            mid = low + (high-low)/2;
            if(matrix[mid][0] == target) {
                return true;
            }
            else if(matrix[mid][0] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        // now (low-1) will point to the first element of the row where the target element will be

        int row = low - 1;
        if(row == -1) {
            return false;
        }

        low = 0;
        high = n-1;
        while(low <= high) {
            mid = low + (high-low)/2;
            if(matrix[row][mid] == target) {
                return true;
            }
            else if(matrix[row][mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }
        
        return false;
    }
};
