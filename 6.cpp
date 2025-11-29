#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number of elements : ";
    cin>>n;
    int a[n];
    cout<<"Enter the elements : ";
    int mx=0;
    for(int i=0;i<n;i++){
        cin>>a[i];
        if(a[i]>mx)mx=a[i];
    }
    int count[mx+1];
    for(int i=0;i<=mx;i++)count[i]=0;
    for(int i=0;i<n;i++)count[a[i]]++;
    int idx=0;
    for(int i=0;i<=mx;i++){
        while(count[i]--){
            a[idx]=i;
            idx++;
        }
    }
    cout<<"Sorted array : ";
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
}



//Write a program to sort the elements of an array using Count Sort.