class Solution {
public:
    vector<long long> sumOfThree(long long num) {
    
        if (num%3!=0) {
            return {};
        }
        long long mid_num = num/3;
    
      return {mid_num - 1, mid_num, mid_num + 1};
    }
};