#include<iostream>
using namespace std;

int countodd(int num){
    int count = 0;
    while(num!=0){
        int lastdigit = num%10;
        if(lastdigit==1 || lastdigit==3 || lastdigit == 5 || lastdigit == 7 || lastdigit == 9){
            count++;
        }
        num = num/10;
    }
    return count;
}

int main(){
    int num;
    cout<<"Enter a Number: ";
    cin>>num;

    cout<<"Total number of odd digit in number : ";

    cout<<countodd(num);

    return 0;
}