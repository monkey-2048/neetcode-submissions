class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char, int> freq;
        unordered_map<char, int> cur;
        for(int i=0; i<s1.size(); i++){
            freq[s1[i]]++;
        }
        int l = 0;
        int r = 0;
        while(r < s2.size()){
            cur[s2[r]]++;
            while(cur[s2[r]] > freq[s2[r]] && l <= r){
                cur[s2[l]]--;
                l++;
            }
            r++;
            if(r - l == s1.size())
                return true;
        }   
        return false;
    }
};
