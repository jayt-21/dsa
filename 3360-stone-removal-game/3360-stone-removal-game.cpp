class Solution {
public:
    bool canAliceWin(int n) {
    long long prev=10;
    bool flag=0;
    while(n>=prev){
    n-=prev;
    prev--;
    flag=!flag;    
    }
    return flag;
       }
};