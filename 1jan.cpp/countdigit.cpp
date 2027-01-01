#include<iostream>
using namespace std;

int coutdigit(int num){
    int count=0;
    while(num!=0){
        int lastdigit = num%10;
        count++;
        num = num/10;
    }

    return count;

}

int main(){
    int num;
    cout<<"Enter A Number: ";
    cin>>num;

    cout<<"Total Number Of Digit: ";

    cout<<coutdigit(num);

    return 0;
}