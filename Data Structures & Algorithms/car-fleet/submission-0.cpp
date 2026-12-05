class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        vector<pair<int, int>> cars;  // (position, speed)
        for (int i = 0; i < n; ++i) {
            cars.push_back({position[i], speed[i]});
        }

        // sort cars by position, BIGGEST first (closest to the target)
        sort(cars.begin(), cars.end(), [] (const pair<int, int>& a, const pair<int, int>& b) {
            return a.first > b.first;
        });

        stack<double> fleets;  // arrival time of each fleet
        for (auto& [pos, spd] : cars) {
            double time = (double)(target - pos) / spd;
            // if fleets is empty, or time is LATER than the top → push time
            if (fleets.empty() || time > fleets.top()) {
                fleets.push(time);
            }
        }

        // return how many fleets
        return fleets.size();
        
    }
};
