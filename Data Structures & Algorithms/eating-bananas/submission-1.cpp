class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int mx = *max_element(piles.begin(), piles.end());
        int low = 1;
        int high = mx;
        int mid;
        int last = -1;
        while(low <= high) {
            mid = low + (high - low)/2;
            long hrs = 0;
            for(int p: piles) {
                hrs += (p-1)/mid + 1;
            }
            if(hrs > h) {
                low = mid + 1;
            }
            else {
                last = mid;
                high = mid - 1;
            }
        }

        return last;
    }
};
