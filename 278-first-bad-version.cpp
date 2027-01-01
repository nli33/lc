class Solution {
public:
    int firstBadVersion(int n) {
        int lo = 1;
        int hi = n;
        int mid = 0;
        while (lo <= hi) {
            mid = lo / 2 + hi / 2 + (lo % 2 && hi % 2);
            if (isBadVersion(mid)) {
                hi = mid - 1;
            } else {
                lo = mid + 1;
            }
        }
        return lo;
    }
};