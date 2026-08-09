class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        vector<int> res;
        vector<int> m = nums;

        sort(nums.begin(), nums.end());
        while(l < r){
            int cur = nums[l] + nums[r];
            if(cur == target){
                auto el1 = find(m.begin(), m.end(), nums[l]);
                auto el2 = find(m.begin(), m.end(), nums[r]);
                res.push_back(el1 - m.begin());
                res.push_back(el2 - m.begin());
                break;
            }
            else if(cur > target) r--;
            else l++;
        }
        return res;
    }
};

