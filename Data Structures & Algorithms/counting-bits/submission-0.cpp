class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> counts;
        for (auto i = 0; i <= n; i++) {
            counts.push_back(countBit(i));
        }
        return counts;
    }

private:
    int countBit(int n) {
        int count = 0;
        while (n) {
            n &= n - 1;
            count++;
        }
        return count;
    }
};
