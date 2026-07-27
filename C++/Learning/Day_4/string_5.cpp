#include <bits/stdc++.h>
using namespace std;
int main(){
    string str;
    int cnt[26]{};
    cin>>str;
    for(int i=0;i<str.length();i++){
        cnt[str[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(cnt[i]>0){
            cout<<char(i+'a')<<" "<<cnt[i]<<endl;
        }
    }
}