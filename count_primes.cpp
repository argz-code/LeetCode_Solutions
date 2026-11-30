//q 204
class Solution {
public:
    int countPrimes(int n) {
        //Challenge- we have to fucking write it in O(n).
        //otherwise everyone would have done it bro....O(n^2) soln in trivial
        vector<bool>isprime(n+1,true);
        int count=0;
        for(int i=2;i<n;i++){
            if(isprime[i]){
                count++;
                for(int j=i*2;j<n;j+=i){
                    isprime[j]=false;
                }
            }
        }
        return count;
    }
};
