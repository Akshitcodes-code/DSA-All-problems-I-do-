class Solution {
public:
    int addDigits(int num) {
        if (num < 10) {
            return num;
        }
        int nextNum = digitsSum(num);
        return addDigits(nextNum);
    }

    int digitsSum(int num) {
        if (num == 0) {
            return 0;
        }
        return (num % 10) + digitsSum(num / 10);
    }
};
