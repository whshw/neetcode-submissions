class Solution {
public:
    bool isHappy(int n) {
        std::unordered_set<int> seen;

        while (n != 1) {
            if (!seen.insert(n).second) {
                return false;
            }
            n = getNext(n);
        }

        return true;
    }

private:
    int getNext(int n) {
        int sum = 0;
        while (n) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }
        return sum;
    }
};