class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded_string;
        for(int i=0; i<strs.size(); i++){
            string length = to_string(strs[i].size());
            encoded_string += length + "#" + strs[i];
        }
        return encoded_string;
    }

    vector<string> decode(string s) {
        vector<string> decoded_strs;
        int index=0;
        while(index != s.size()){
            int start = index;
            string temp;
            while(s[start] != '#'){
                start++;
            }
            int length = stoi(s.substr(index, start - index));
            for(int i = start + 1; i < start + 1 + length; i++){
                temp += s[i];
            }
            decoded_strs.push_back(temp);
            index = start + 1 + length;
        }
        return decoded_strs;
    }
};
