#include <bits/stdc++.h>
using namespace std;
int main(){
    int a;     
    while(cin>>a&&a){    
        int  cur,prev,max_1=0; cin>>prev;
        for(int i=0,m=1;i<(a-1);i++){
            cin>>cur;
            if(cur<prev){
                max_1=max(max_1,m);
                m=1;
            }
            else{
                m++;                
            }
            prev=cur;        
        }
        cout<<max_1<<"\n";
    }
    return 0;
}