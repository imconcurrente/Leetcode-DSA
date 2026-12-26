class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(), bulbs.end());
        vector<int> ans;
        int n = bulbs.size();
        int count = 1;
        for(int i = 1; i < n; i++) {

            if(bulbs[i] == bulbs[i-1]) {
                count++;
            }
            else {
                if(count % 2 == 1) {
                    ans.push_back(bulbs[i-1]);
                }
                count = 1;
            }
        }
        if(count % 2 == 1) {
            ans.push_back(bulbs[n-1]);
        }

        return ans;
    }
};