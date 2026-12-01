class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> find;

        for(int i=0; i<strs.size(); i++){
            string word = strs[i];
            sort(word.begin(), word.end());
            find[word].push_back(strs[i]);
        }

        vector<vector<string>> result;
        for(auto it = find.begin(); it != find.end(); it++){
            result.push_back(it->second);
        }
        return result;
    }
};