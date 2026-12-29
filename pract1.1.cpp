#include<iostream>
using namespace std;

int main (){
    int X =0;
    cout<<"Enter number of Elements:"<<endl;
    int n ;
    cin >> n;
    int arr[n];
    cout<<"Enter Elements:"<<endl;
    for(int i =0 ;i<n;i++){
        cin>>arr[i];
    }

    for(int i =0 ;i<n;i++){
        X = X ^ arr[i];
    }
    int diff = X & -X;
    int x =0 , y =0 ;

    for (int i=0 ;i<n;i++){
        if(arr[i] & diff){
            x= x^arr[i];
        }
        else{
            y=y^arr[i];
        }
    }
    cout<<"number unique:"<<x<<" & "<<y<<endl;
    return 0 ;
}

