class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> mp;
        vector<vector<string>> result;

        for(int i=0; i<strs.size(); i++){
            string s = strs[i];
            vector<int> freq(26,0);
            for(int j=0; j<s.size(); j++){
                freq[s[j]-'a']++;
            }
            string key;
            for(int j=0; j<26; j++){
                key = key + ',' + to_string(freq[j]);
            }
            mp[key].push_back(s);
        }
        for(auto it=mp.begin(); it!=mp.end(); it++){
            result.push_back(it->second);
        }
        return result;
    }
};
