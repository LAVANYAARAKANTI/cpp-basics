#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"Enter the value of num : ";
    cin>>num;
    if(num<0){
        cout<<num<<" is a negative number"<<endl;
    }
    else if(num>0){
        cout<<num<<" is a positive number"<<endl;
    }
    else{
        cout<<"the given number is equal to zero"<<endl;
    }
    return 0;
}