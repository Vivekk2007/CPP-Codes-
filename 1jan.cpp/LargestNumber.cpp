#include<iostream>
using namespace std;

void largestnumber(long long num,int size){

    int maxnum = 0;
    string nums = to_string(num);
    for(int i=1; i<size; i++){
        if(nums[i]>nums[maxnum]){
            maxnum = i;
        }
    }
    cout<<"Largest Number: "<<nums[maxnum];
}

int main(){
    long long num;
    cout<<"Enter A Number: ";
    cin>>num;

    int size =0;
    long long temp = num;
    while(temp!=0){
        int lastdigit = temp%10;
        size++;
        temp = temp/10;
    }

    largestnumber(num,size);
    return 0;
}