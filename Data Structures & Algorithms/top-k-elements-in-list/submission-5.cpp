class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int>mpp;
        for(auto num:nums){
            mpp[num]++;
        }
        vector<vector<int>>bucket(nums.size() + 1);

        for(auto it:mpp){
            bucket[it.second].push_back(it.first);
        }
        vector<int>ans;

        for(int i = nums.size(); i>=1; i--){
            for(auto num:bucket[i]){
                ans.push_back(num);
                if(ans.size() == k) return ans;
            }
        }
        return ans;
    }
};
