#include<iostream>
using namespace std;

int comp=0;

int partitionArr(int a[],int low,int high){
    int pivot=a[high];
    int i=low-1;
    for(int j=low;j<high;j++){
        comp++;
        if(a[j]<pivot){
            i++;
            int t=a[i];
            a[i]=a[j];
            a[j]=t;
        }
    }
    int t=a[i+1];
    a[i+1]=a[high];
    a[high]=t;
    return i+1;
}

void quickSort(int a[],int low,int high){
    if(low<high){
        int p=partitionArr(a,low,high);
        quickSort(a,low,p-1);
        quickSort(a,p+1,high);
    }
}

int main(){
    int n;
    cout<<"Enter the number of elements : ";
    cin>>n;
    int a[n];
    cout<<"Enter the elements : ";
    for(int i=0;i<n;i++)cin>>a[i];
    quickSort(a,0,n-1);
    cout<<"Sorted array : ";
    for(int i=0;i<n;i++)cout<<a[i]<<" ";
    cout<<"\nComparisons : "<<comp;
}



//Write a program to sort the elements of an array using Quick Sort (The program should report the number of comparisons).