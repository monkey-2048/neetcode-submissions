class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        vector<pair<int, int>> car;
        for(int i = 0; i < position.size(); i++){
            car.push_back({position[i], speed[i]});
        }
        sort(car.begin(), car.end());
        vector<double> time(car.size());
        // [0,1,4,7] [1,2,2,1]
        for(int i = 0; i < car.size(); i++){
            time[i] = (double)(target - car[i].first)
                      / car[i].second;
        }
        int fleet = 0;
        //[10, 4.5, 3, 3]
        double max_time = 0;
        for(int i=time.size()-1; i>=0; i--){
            double cur = time[i];
            if(cur > max_time){
                fleet ++;
                max_time = cur;
            }
        }
        return fleet;
    }
};
