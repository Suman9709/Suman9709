class Solution {
private:
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, vector<string>>mp;
        for(string s:strs){
           vector<int>cnt(26,0);
           for(char ch:s){
            cnt[ch-'a']++;
           }
           mp[cnt].push_back(s);

        }
        vector<vector<string>>ans;

        for(auto &it:mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};
