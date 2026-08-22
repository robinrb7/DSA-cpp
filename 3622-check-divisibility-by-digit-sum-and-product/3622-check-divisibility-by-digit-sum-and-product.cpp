class Solution {
public:
    bool checkDivisibility(int n) {
        int number = n;

        long long sum = 0, product=1;
        while(number){
            int digit= number%10;
            number /= 10;

            sum += digit;
            product *= digit;
        }

        long long val = sum + product;
        if(n%val==0) return true;
        return false;
    }
};