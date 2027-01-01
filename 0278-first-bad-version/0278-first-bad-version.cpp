// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int badVersion(int n) {
        for (int i = 1; i <= n; i++) {
            if (isBadVersion(i) == true) {
                return i;
            }
        }
        return 0;
    }
    int firstBadVersion(int n) {
        int low = 1;
        int hi = n;
        while (low < hi) {
            int mid = low + (hi - low) / 2;
            if (isBadVersion(mid) == true) {
                hi = mid;
            } else {
                low = mid + 1;
            }
        }
        return low;
    }
};