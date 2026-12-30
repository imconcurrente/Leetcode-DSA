class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> hash;
        for (const auto& x : arr) {
            hash[x]++;
        }

        int cnt = 0;
        for (const auto& x : arr) {
            if (hash.at(x) == 1) {
                cnt++;

                if (cnt == k) {
                    return x;
                }
            }
        }

        return "";
    }
};