class Solution {
public:
    int sumOfTheDigitsOfHarshadNumber(int x) {
        int sum = 0;
        int ans = -1;
        int temp=x;
        while (x > 0) {
            int digit = x % 10;
            sum = sum + digit;
            x = x / 10;
        }
        if (temp%sum == 0) {
            ans = sum;
        }

        return ans;
    }
};