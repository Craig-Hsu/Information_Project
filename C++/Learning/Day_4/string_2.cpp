#include <bits/stdc++.h> 
using namespace std; 
int main(){ 
    string str; 
    cin>>str;
    int n=0; 
    while (true){ 
        if(str[n] == '\0'){ 
            break; 
        } else{ 
            n++; 
        } 
    } 
    cout<<n; 
    return 0; 
}