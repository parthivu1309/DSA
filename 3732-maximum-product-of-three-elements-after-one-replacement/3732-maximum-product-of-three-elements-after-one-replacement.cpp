
// class Solution {
// public:
//     long long maxProduct(vector<int>& nums) {
//         sort(nums.begin(), nums.end());

//         int n = nums.size();

//         //exploring all the posibilites
//         long long poss1 = 1LL * nums[0] * nums[1];
//         long long poss2 = 1LL * nums[n-1] * nums[n-2];
//         long long poss3 = 1LL * nums[0] * nums[n-1];

//         //making ans
//         long long best = max({
//             abs(poss1),
//             abs(poss2),
//             abs(poss3)
//         });

//         return best * 1e5;
//     }
// };


class Solution {
public:
    long long maxProduct(vector<int>& nums) {

        long long first = 0, second = 0;

        for(int x : nums) {

            long long val = abs((long long)x);

            if(val >= first) {
                second = first;
                first = val;
            }
            else if(val > second) {
                second = val;
            }
        }

        return first * second * 1e5;
    }
};
