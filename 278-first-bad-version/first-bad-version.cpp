// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int ans  = INT_MAX;
        int l = 1;
        int r = n;
        while(l<=r){
            int mid = l + (r-l)/2;
            bool version = isBadVersion(mid);
            if(version){
                ans = min(ans, mid);
                r = mid - 1;
            }
            else{
                l = mid+1;
            }
        }
        return ans; 
    }
};