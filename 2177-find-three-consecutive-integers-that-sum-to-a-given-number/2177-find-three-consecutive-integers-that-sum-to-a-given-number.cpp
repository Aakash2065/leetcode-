class Solution {
public:
    vector<long long> sumOfThree(long long num) {
        long long a;
        if ( num % 3 == 0 )
        {
         a= num/3 ;
         return {a-1 , a , a+1};
        }
         else
          {
            return {};
         }
        
    }
};