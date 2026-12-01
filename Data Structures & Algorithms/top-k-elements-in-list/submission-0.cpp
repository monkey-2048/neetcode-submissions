class Solution {
public:
    static bool cmp(vector<int> a, vector<int> b){
        return a[1] > b[1];
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map <int, int> count;
        for(int i=0; i<nums.size(); i++){
            count[nums[i]]++;
        }

        vector<vector<int>>arr;
        for(auto it=count.begin(); it!=count.end(); it++){
            arr.push_back({it->first, it->second});
        }

        sort(arr.begin(), arr.end(), cmp);

        vector<int> result;
        for(int i=0; i<k; i++){
            result.push_back(arr[i][0]);
        }
        return result;
    }
};
