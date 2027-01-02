class Solution {
public:
    int secondHighest(string s) {
int maxi =INT_MIN;
int second = INT_MIN;
for(int i=0;i<s.size();i++){
    if(s[i]>= 0+'0' && s[i]<=9+'0'){
        int num = s[i]-'0';
        if(num>maxi){
            second = maxi;
            maxi = num;
        }else if(num>second && num!=maxi){
            second = num;
        }
    }
}
if(second==INT_MIN) return -1;
  return second;
    }
};