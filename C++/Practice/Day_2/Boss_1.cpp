#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,max_1,max_2; cin>>a;
    for(int i=0,j;i<a;i++){
        cin>>j;
        if(i==0){
            max_1=j; max_2=j;
        }
        else{
            if(j>max_1){
                max_2=max_1;
                max_1=j;
            }
            else if(j>max_2){
                max_2=j;
            }
        }
    }
    cout<<max_2;
    return 0;
}