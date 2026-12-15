class Solution {
public:
    string getSmallestString(string s) {
        for(int i=0;i<s.size()-1;i++){
            if((((s[i]-'0')%2==0)&&((s[i+1]-'0')%2==0))||( ((s[i]-'0')%2!=0)&&((s[i+1]-'0')%2!=0))){
                if(s[i]>s[i+1]){
                    char t=s[i];
                    s[i]=s[i+1];
                    s[i+1]=t;
                    break;
                }
                else continue;
            }
            
        }
        return s;
    }
};