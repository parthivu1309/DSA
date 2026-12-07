
class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        for (int i = 0; i < n; i++) {

            if (hamsters[i] != 'H') continue;

            // Already fed by the left bucket
            if (i > 0 && hamsters[i - 1] == 'F') {
                continue;
            }

            // Place bucket on the right
            if (i < n - 1 && hamsters[i + 1] == '.') {
                hamsters[i + 1] = 'F';
                ans++;
            }

            // Place bucket on the left
            else if (i > 0 && hamsters[i - 1] == '.') {
                hamsters[i - 1] = 'F';
                ans++;
            }

            // Impossible to feed this hamster
            else {
                return -1;
            }
        }

        return ans;
    }
};
