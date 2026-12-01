class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map <string, vector<string>> mp;
        vector<vector<string>> result;
        for(int i=0; i<strs.size(); i++){
            string s = strs[i];
            vector<int>frequency (26,0);
            for(int j=0; j<s.size(); j++){
                char c = s[j];
                int index = c - 'a';
                frequency[index]++;
            }
            string key;
            for(int j=0; j<26; j++){
                key += ',' + to_string(frequency[j]);
            }
            mp[key].push_back(s);
        }
        for(auto it=mp.begin(); it != mp.end(); it++){
            result.push_back(it->second);
        }
        return result;
    }
};
