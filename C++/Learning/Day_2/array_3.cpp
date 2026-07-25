#include <bits/stdc++.h>
using namespace std;
int main(){
    int a; cin>>a;
    int max,min,total=0; double average;
    for(int i=0,j;i<a;i++){
        cin>>j;
        total+=j;
        if(i==0){
            max=j; min=j;
        }
        else{
            if(j>max){
                max=j;
            }
            if(j<min){
                min=j;
            }
        }
    }
    average = (double)total/a;
    cout<<max<<"\n"<<min<<"\n"<<fixed<<setprecision(2)<<average<<"\n"<<total;
    return 0;
}