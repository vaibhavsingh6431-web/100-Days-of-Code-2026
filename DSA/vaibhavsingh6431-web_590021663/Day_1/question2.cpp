// find the sum of array elements:
#include<iostream>
using namespace std;
int sum_array(int arr[],int n){
    int sum=0;
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }
    return sum;
}
int main(){
    int n;
    cout<<"enter number of elements: ";
    cin>>n;
    int arr[n];
    cout<<"enter elements: ";
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int result= sum_array(arr,n);
    cout<<"sum= "<<result;
    return 0;
}