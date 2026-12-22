class Solution {
public:
    int minDeletion(string s, int k) {
        int cnt = 0;

        vector<int> mp(26, 0);
        for (char c : s) {
            mp[c - 'a']++;
        }
        int d = 0;
        for (int i = 0; i < 26; i++) {
            if (mp[i] != 0)
                d++;
        }
        int ind = -1;
        while (d > k) {
            int temp=0;

            for (int i = 0; i < 26; i++) {
                if (temp == 0 && mp[i] != 0) {
                    temp = mp[i];
                    ind = i;
                } else if (mp[i] != 0 && temp > mp[i]) {
                    temp = mp[i];
                    ind = i;
                }
            }
            d--;
            if (ind != -1) {

                cnt += mp[ind];
                mp[ind] = 0;
            }
        }
        return cnt;
    }
};