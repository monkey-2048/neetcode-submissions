class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int low = 1;
        int up = 0;
        for(int i = 0; i < piles.size(); i++){
            up = max(up, piles[i]);
        }
        int res_rate = up;
        while(low <= up){
            long long int time = 0;
            int mid = low + (up - low) / 2;
            for(int i = 0; i < piles.size(); i++){
                time += (piles[i] / mid) + (piles[i] % mid != 0);
            }

            if(time > h){
                low = mid + 1;
            }
            else if (time <= h){
                up = mid - 1;
                if(mid < res_rate){
                    res_rate = mid;
                }
            }
        }
        return res_rate;
    }
};
