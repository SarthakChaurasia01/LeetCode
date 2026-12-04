class Solution {
public:
    bool caneat(int mid, vector<int>& piles, int h) {
        long long count = 0; // Use long long to prevent integer overflow on LeetCode constraints
        for (int i = 0; i < piles.size(); i++) {
            if (piles[i] > mid) {
                count += piles[i] / mid;
                if (piles[i] % mid != 0) {
                    count++;
                }
            } else {
                count++;
            }
        }
        return count <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1, high = piles[0];
        for (int i = 0; i < piles.size(); i++) {
            if (piles[i] > high) {
                high = piles[i];
            }
        }
        
        while (low <= high) {
            int mid = low + (high - low) / 2; // Safer way to calculate mid
            if (caneat(mid, piles, h)) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};