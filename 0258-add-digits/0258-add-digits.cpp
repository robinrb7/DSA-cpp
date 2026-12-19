class Solution {
private:
    int findSum(int n){
        if(n<=9) return n;

        int sum=0;
        while(n>0){
            int digit = n%10;
            n = n/10;
            sum += digit;
        }

        return findSum(sum);
    }
public:
    int addDigits(int num) {
        if(num<=9) return num;

        return findSum(num);
    }
};