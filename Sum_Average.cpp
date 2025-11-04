#include<iostream>
using namespace std;
int main() {
    int n = 10;
    int arr[n];
    int sum = 0;
    float avg;
    
    for (int i = 0 ; i < n; i++){
        cout<<"Enter number "<<i+1<<" : ";
        cin>>arr[i];
    }
    
    cout<<endl;
    
    for (int i = 0 ; i < n ; i++){
        sum = sum + arr[i];
    }
    cout<<"Sum = "<<sum<<endl;
    cout<<endl;
    
    for (int i = 0 ; i < n ; i++){
        avg = sum/n;
    }
    
    cout<<"Average = "<<avg;
}