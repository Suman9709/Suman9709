class Solution {
private:
bool anagram(string s1, string s2){
    if(s1.size() != s2.size()) return false;
    int cnt[26] = {0};
    for(char ch:s1){
        cnt[ch-'a']++;
    }
    for(char ch:s2){
        cnt[ch-'a']--;
    }
    for(int i = 0; i<26; i++){
        if(cnt[i] != 0) return false;
    }
    return true;
}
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
