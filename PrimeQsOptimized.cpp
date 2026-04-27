#include<iostream>
#include<cmath>
using namespace std;
int main(){
    int n;
    bool isPrime = true;
    cout<<"enter a no. : "<<endl;
    cin>>n;
    for(int i=2;i<=sqrt(n);i++){ //optized one 
        if(n%i==0){
            isPrime = false;
            break;
        }
    }
    if(isPrime){
        cout<<"It's a Prime No."<<endl;
    }else{
        cout<<"Not a Prime No."<<endl;
    }
    return 0;
}