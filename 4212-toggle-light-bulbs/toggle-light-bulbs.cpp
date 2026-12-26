class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        bool arr[101] = {false};
        vector<int> ans;

        for (int i = 0; i < bulbs.size(); i++){
            arr[bulbs[i]] = !arr[bulbs[i]];
        }

        for (int i = 1; i <= 100; i++){
            if (arr[i]){
                ans.push_back(i);
            }
        }

        return ans;
    }
};