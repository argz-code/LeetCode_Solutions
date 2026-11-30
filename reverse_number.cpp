//q 7
//If reversing x causes the value to go outside the signed 32-bit integer range [-231, 231 - 1], then return 0.
class Solution {
public:
    int reverse(int x) {
        int revx=0;
        while(x!=0){
            int digit=x%10;
            if(revx>INT_MAX/10 || revx<INT_MIN/10){
                return 0;
            }
            else{
                revx=revx*10 + digit;
            }
            x/=10;
        }
        return revx;
    }
};
