class Solution {
public:
    int singleNumber(vector<int>& nums) {
        map<int,int> f;
        for(int i =0; i < nums.size(); i++){
            f[nums[i]]++;
        }
        int res = 0;
        for(auto p : f){
            if(p.second == 1) res = p.first;
        }
        return res;
    }
};
