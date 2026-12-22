class Solution {
public:
    long long perfectSquare(int n) {
        long long low = 1, high = n / 2;
        while (low <= high) {
            long long mid = low + (high - low) / 2;
            if (mid * mid == n)
                return mid;
            else if (mid * mid < n)
                low = mid + 1;
            else
                high = mid - 1;
        }
        return -1;
    }
    bool isPrime(long long n) {
        if (n < 2) return false;
        for (long long i = 2; i * i <= n; i++) {
            if (n % i == 0)
                return false;
        }
        return true;
    }
    bool isThree(int n) {
        long long root = perfectSquare(n);
        if (root == -1)
            return false;
        return isPrime(root);
    }
};