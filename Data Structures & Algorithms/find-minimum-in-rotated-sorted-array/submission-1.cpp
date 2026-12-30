class Solution {
public:
    int findMin(vector<int> &nums) {
        int n = nums.size();
        int low=0, high = n-1;
        int mid;
        int last = nums[0];
        while(low <= high) {
            mid = low + (high-low)/2;
            if(nums[mid] < nums[0]) {
                last = nums[mid];
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }
        return last;
    }
};
