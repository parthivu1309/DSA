class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>prefixSum(n);

        //build the prefix sum arrary
        prefixSum[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefixSum[i] = nums[i] + prefixSum[i - 1];
        }

        //finding average using prefixSum 
        int ans = INT_MAX;
        int minInd;
        for(int i = 0; i < n; i++){
            int firstAvg = prefixSum[i]/(i + 1);

            int lastAvg;
            if(i == n - 1)lastAvg = 0;
            else lastAvg = (prefixSum[n - 1] - prefixSum[i])/(n - i - 1);

            int avg = abs(firstAvg - lastAvg);
            
            if(ans > avg){
                ans = min(ans, avg);
                minInd = i;
            }
            
        }

        return minInd;
    }
};