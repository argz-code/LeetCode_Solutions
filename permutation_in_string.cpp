//q567
//hash mapping
class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.size()>s2.size()){
            return false;
        }
        int s1_freq[26];
        for(int a=0;a<26;a++){
            s1_freq[a]=0;
        }
        for(int i=0;i<s1.size();i++){
            int x=s1[i]-97;
            s1_freq[x]++;
        }
        for(int i=0;i<=s2.size()-s1.size();i++){
            int s2_freq[26];
            for(int a=0;a<26;a++){
                s2_freq[a]=0;
            }
            int count=0;
            for(int j=i;j<i+s1.size();j++){
                int y=s2[j]-97;
                s2_freq[y]++;
            }
            for(int k=0;k<26;k++){
                if(s1_freq[k]!=s2_freq[k]){
                    count=-1;
                    break;
                }
            }
            if(count==0){
                return true;
            }
        }
        return false;
    }
};
