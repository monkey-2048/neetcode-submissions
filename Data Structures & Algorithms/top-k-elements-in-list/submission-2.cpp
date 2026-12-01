class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> freq;
        for(int i=0; i<nums.size(); i++){
            freq[nums[i]]++;
        }
        int min_freq=0;
        vector<pair<int,int>>arr;
        for(auto it=freq.begin(); it!=freq.end(); it++){
            arr.push_back({it->second, it->first});
        }
        sort(arr.rbegin(), arr.rend());
        vector<int>result;
        for(int i=0; i<k; i++){
            result.push_back(arr[i].second);
        }
        return result;

    }
};
