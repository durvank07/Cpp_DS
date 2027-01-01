#include<iostream>
using namespace std;
int main(){
    int arr[5] = {84,75,74,95,95};
    int sum = 0;
    float average;
     for(int i=0; i<5; i++)
     {
        sum = sum + arr[i];
     }
     average = (float)sum/5;

    cout<<"sum of array is: "<<sum<<endl;
    cout<<"average of array is: "<<average<<endl;
}