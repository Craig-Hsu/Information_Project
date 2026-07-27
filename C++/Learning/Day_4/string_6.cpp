#include <bits/stdc++.h>
using namespace std;
int main(){
    string str;
    int cnt[26]{};
    cin>>str;
    for(int i=0;i<str.length();i++){
        cnt[str[i]-'a']++;
    }
    for(int i=0;i<str.size();i++){
        if(cnt[str[i]-'a']==1){
            cout<<str[i];
            break;
        }
    }
}