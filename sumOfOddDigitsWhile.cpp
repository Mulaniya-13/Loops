#include<iostream>
using namespace std;
int main(){
    int n=10829,sum=0;
    while(n>0){
        int lastDig = n % 10;
        if(lastDig%2!=0){
            sum+=lastDig;
        }
        n/=10;
    }
    cout<<"sum : "<<sum<<endl;
    return 0;
}