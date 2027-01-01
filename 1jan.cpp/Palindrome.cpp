#include<iostream>
using namespace std;

void palindrome(int num){
    int org = num;
    int rev = 0;
    while(num!=0){
        int rem = num%10;
        rev = rev*10+rem;
        num = num/10;
    }
    if(rev == org){
        cout<<"Palindrome Number";
    }
    else{
        cout<<"Not A Palindrome Number";
    }
}

int main(){
    int num;
    cout<<"Enter A Number: ";
    cin>>num;

    palindrome(num);

    return 0;
}