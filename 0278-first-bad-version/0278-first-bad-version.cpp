// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int binarySearch(int low, int high){

        //base case of our binary search
        if(low >= high)return low;

        int mid = low + (high - low)/2;

        if(isBadVersion(mid)){
            return binarySearch(low, mid);
        }
        else{
            return binarySearch(mid + 1, high);
        }
    }
    int firstBadVersion(int n) {
        return binarySearch(0, n);
    }
};