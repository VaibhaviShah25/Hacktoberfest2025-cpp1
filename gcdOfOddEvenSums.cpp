class Solution {
public:
    int gcdOfOddEvenSums(int n) {
        int sumOdd = n * (n + 1);
        int sumEven = n * n;

        int m = min(sumOdd, sumEven);
        for(int i=m; i>=1; i--){
            if(sumEven % i == 0 && sumOdd % i == 0)
                return i;
        }

        return 1;
    }
};
