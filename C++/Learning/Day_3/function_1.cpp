#include <bits/stdc++.h>
using namespace std;
int square (int in){
    return in*in;
}
int bigger(int i,int j){
    if(i>j){
        return i;
    }
    else{
        return j;
    }
}
void star(){
    cout<<"*****";
}
int main(){
    int num,a,b; cin>>num>>a>>b;
    square(num);
    bigger(a,b);
    star();
    return 0;
}