class Solution {
public:
    int distanceBetweenBusStops(vector<int>& distance, int start, int destination) {
        if (start > destination) swap(start, destination);

        int totalDistance = 0;
        int shortPath = 0;
        int n = distance.size();
        for (int i = 0; i < n; ++i) {
            totalDistance += distance[i];
            
            if (i >= start && i < destination) shortPath += distance[i];
        }
        return min(shortPath, totalDistance - shortPath);
    }
};