
class Solution {
public:
    int addRungs(vector<int>& arr, int dist) {
        int cnt = 0;
        int prev = 0;

        for(int i = 0; i < arr.size(); i++) {
            int distance = arr[i] - prev;

            if(distance > dist) {
                cnt += (distance - 1) / dist;
            }

            prev = arr[i];
        }

        return cnt;
    }
};
