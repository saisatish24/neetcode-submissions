class Solution {
public:
    bool isNStraightHand(vector<int>& hand, int groupSize) {
        int n = hand.size();

        if (n % groupSize != 0) return false;

        unordered_map<int, int> m;

        for (int i = 0; i < n; i++) {
            m[hand[i]]++;
        }

        sort(hand.begin(), hand.end());

        for (int i = 0; i < n; i++) {

            if (m[hand[i]] == 0) continue;

            int start = hand[i];

            for (int j = 1; j < groupSize; j++) {
                if (m[start + j] == 0) {
                    return false;
                }
                m[start + j]--;
            }

            m[start]--;
        }

        return true;
    }
};