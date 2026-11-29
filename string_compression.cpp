//q443
class Solution {
public:
    int compress(vector<char>& chars) {
        int index=0;
        for(int i=0;i<chars.size();){
            char start=chars[i];
            int count=0;
            while(i<chars.size() && chars[i]==start){
                i++;
                count++;
            }
            if(count==1){
                chars[index++]=start;
            }
            else if(count>1){
                chars[index++]=start;
                string cnt=to_string(count);
                for(char ch:cnt){
                    chars[index++]=ch;
                }
            }
        }
        chars.resize(index);
        return index;
    }
};
