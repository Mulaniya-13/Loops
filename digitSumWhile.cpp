#include<iostream>
using namespace std;
int main(){
    int n=10829,sum=0;
    while(n>0){
        int lastDig = n%10;
        sum+=lastDig;
        n/=10;
    }
    cout<<"Sum: "<<sum<<endl;
    return 0;
}