class Solution {
public:
    int characterReplacement(string s, int k) {
        vector<int>freq(26, 0);
        int l=0;
        int max_freq = 0;
        int length = 0;
        for(int i=0; i<s.size(); i++){
            char c = s[i];
            int idx = c - 'A';
            freq[idx]++;
            max_freq = max(max_freq, freq[idx]);
            while(i-l+1-max_freq > k){
                freq[s[l]-'A']--;
                l++;
            }
            int len = i-l+1;
            length = max(len, length);
        }
        return length;
    }
};
