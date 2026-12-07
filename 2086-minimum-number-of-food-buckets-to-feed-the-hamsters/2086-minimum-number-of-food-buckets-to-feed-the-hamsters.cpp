class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        for (int i = 0; i < hamsters.size(); i++){
            if (hamsters[i] == 'H'){
                char left = 'H', right = 'H';
                if (i > 0) left = hamsters[i-1];
                if (i < hamsters.size()-1) right = hamsters[i+1];
                if (left == 'H' && right == 'H') return -1;
                if (left == 'F') continue;
                if (i < hamsters.size()-1 && hamsters[i+1] != 'H') hamsters[i+1] = 'F';
                else hamsters[i-1] = 'F';
                ans++;
            }
        }
        return ans;
    }
};