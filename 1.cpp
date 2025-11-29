#include<iostream>
using namespace std;

int main(){
    int n;
    cout<<"Enter the number of elements : ";
    cin>>n;
    int a[n];
    cout<<"Enter the elements : ";
    for(int i=0;i<n;i++)cin>>a[i];
    int comp=0;
    for(int i=1;i<n;i++){
        int key=a[i];
        int j=i-1;
        while(j>=0 && a[j]>key){
            comp++;
            a[j+1]=a[j];
            j--;
        }
        if(j>=0)comp++;
        a[j+1]=key;
    }
    cout<<"Sorted array : ";
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
    cout<<"\nComparisons : "<<comp;
}



//Write a program to sort the elements of an array using Insertion Sort (The program should report the number of comparisons).