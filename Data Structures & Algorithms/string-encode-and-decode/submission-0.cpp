class Solution {
public:
    string encode(vector<string>& strs) {
        string output;
        for (int i = 0; i < (int)strs.size(); i++) {
            int len = (int)strs[i].size();
            output += to_string(len);
            output += ':';
            output += strs[i];
        }
        return output;
    }

    vector<string> decode(string s) {
        vector<string> output;
        int n = (int)s.size();
        int i = 0;

        while (i < n) {
            
            int j = i;
            while (j < n && s[j] != ':') {
                j++;
            }
            
            int len = 0;
            for (int k = i; k < j; k++) {
                len = len * 10 + (s[k] - '0');
            }

            int start = j + 1;
            output.push_back(s.substr(start, len));

            i = start + len;
        }

        return output;
    }
};
