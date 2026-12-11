class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        if (n > m)
            return false;
        if (n == 1)
            return m >= 1;
        vector<int> pref(n, -1);
        int j = 0;
        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j < m) {
                pref[i] = j;
                j++;
            } else {
                break;
            }
        }
        if (pref[n - 1] != -1) {
            return true;
        }
        vector<int> suff(n, -1);
        j = m - 1;
        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j >= 0) {
                suff[i] = j;
                j--;
            } else {
                break;
            }
        }

        for (int i = 0; i < n; i++) {
            if (i == 0) {
                if (suff[1] != -1 && suff[1] >= 1) {
                    return true;
                }
            } else if (i == n - 1) {
                if (pref[n - 2] != -1 && pref[n - 2] <= m - 2) {
                    return true;
                }
            } else {
                if (pref[i - 1] != -1 && suff[i + 1] != -1 &&
                    suff[i + 1] - pref[i - 1] >= 2) {
                    return true;
                }
            }
        }
        return false;
    }
};