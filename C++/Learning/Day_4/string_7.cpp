#include <bits/stdc++.h>
using namespace std;
int main(){
    string str_1,str_2;
    cin>>str_1>>str_2;
    int cnt_1[26]{},cnt_2[26]{};
    for(int i=0;i<str_1.length();i++){
        cnt_1[str_1[i]-'a']++;
    }
    for(int i=0;i<str_2.length();i++){
        cnt_2[str_2[i]-'a']++;
    }
    for(int i=0;i<26;i++){
        if(cnt_1[i]!=cnt_2[i]){
            cout<<"NO"<<endl;
            return 0;
        }
    }
    cout<<"YES"<<endl;
    return 0;
}