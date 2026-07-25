#include <bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c,max_a;cin>>a>>b>>c;
    max_a = max(a,max(b,c));
    cout<<max_a;
    return 0;
}