
class Solution {
public:
    vector<vector<int>> getSkyline(vector<vector<int>>& buildings) {

        vector<vector<int>> ans;

        if (buildings.empty()) {
            return ans;
        }

        // Sort buildings by left coordinate
        sort(buildings.begin(), buildings.end());

        // Store all start and end coordinates
        vector<int> points;

        for (auto& b : buildings) {
            points.push_back(b[0]);
            points.push_back(b[1]);
        }
         // Sort and remove duplicate coordinates
        sort(points.begin(), points.end());

        points.erase(
            unique(points.begin(), points.end()),
            points.end()
        );
        

        // Max heap: {height, right}
        priority_queue<pair<int, int>> pq;

        int i = 0;
        int n = buildings.size();

        for (int x : points) {

            // Add all buildings starting at or before x
            while (i < n && buildings[i][0] <= x) {

                int right = buildings[i][1];
                int height = buildings[i][2];

                pq.push({height, right});

                i++;
            }

            // Remove expired buildings
            while (!pq.empty() && pq.top().second <= x) {
                pq.pop();
            }

            int currHeight = 0;

            if (!pq.empty()) {
                currHeight = pq.top().first;
            }

            // Add key point if height changes
            if (ans.empty() || ans.back()[1] != currHeight) {
                ans.push_back({x, currHeight});
            }
        }

        return ans;
    }
};



