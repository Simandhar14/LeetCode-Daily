//cpp
class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.length();
        vector<int> freq(26, 0);
        for (int i = 0; i < n; i++)
            freq[s[i] - 'a']++;
        int distinct = 0;
        for (int i = 0; i < 26; i++) {
            if (freq[i] > 0)
                distinct++;
        }
        sort(begin(freq), end(freq));
        int deletions = 0;
        for (int i = 0; i < 26 && distinct > k; i++) {
            if (freq[i] == 0)
                continue;
            deletions += freq[i];
            distinct--;
        }
        return deletions;
    }
};
