#include <bits/stdc++.h>
using namespace std;
int main(){
    double a,b=0; cin>>a;
    for(int i=0,j;i<a;i++){
        cin>>j;
        b+=j;
    }
    cout<<fixed<<setprecision(2)<<b/a;
    return 0;
}