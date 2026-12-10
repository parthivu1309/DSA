
class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int, int> mp;

        // Store value -> index mapping
        for(int i = 0; i < nums.size(); i++){
            mp[nums[i]] = i;
        }

        for(auto &op : operations){

            int oldVal = op[0];
            int newVal = op[1];

            int idx = mp[oldVal];

            // Update the actual array
            nums[idx] = newVal;

            // Update the hashmap
            mp.erase(oldVal);
            mp[newVal] = idx;
        }

        return nums;
    }
};
