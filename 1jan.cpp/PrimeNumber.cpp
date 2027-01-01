#include<iostream>
using namespace std;

int main(){

    int num;
    cout<<"Enter A Number: ";
    cin>>num;

    int count = 0;

    if(num<0){
        cout<<"Not A Prime Number";
    }

    for(int i=1;i<=num;i++){
        if(num%i==0){
            count++;
        }
    }

    if(count==2){
        cout<<"Prime Number";
    }
    else{
        cout<<"Not A Prime Number";
    }
    return 0;
}