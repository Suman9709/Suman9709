class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        // put the element in the map;
        // create a vector and push the pair of map with the freq and element;
        // sort the vector according to freq
        // run a loop from 0 to k and push the elment to the ans vector and return

        unordered_map<int, int>mpp;
        vector<int>ans;

        for(auto num:nums){
            mpp[num]++;
        } 

        vector<pair<int, int>>arr;

        for(const auto& it:mpp){
            arr.push_back({it.second, it.first});
        }
        sort(arr.rbegin(), arr.rend());
        for(int i = 0; i<k; i++){
            ans.push_back(arr[i].second);
        }
        return ans;

    }
};
