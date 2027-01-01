// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int i =0;
        int j = n;
        int ans  = -1;
        int mid = i + (j-i)/2;
        while(i <= j){
            if(isBadVersion(mid)){
                ans = mid;
                j = mid-1;
            }
            else{
                i = mid+1;
            }
            mid = i + (j-i)/2;
        }
        return ans;
    }
};