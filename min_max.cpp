#include<iostream>
using namespace std;
int main(){
    int arr[5] = {50,60,40,80,90};

    int max = arr[0];
    int min = arr[0];

    for(int i=1; i<5; i++)
    {
        if(arr[i]>max)
        {
            max = arr[i];
        }

        if(arr[i]<min)
        {
        min = arr[i];
       } 
   }
    cout<<"maximum number is: "<<max<<endl;
    cout<<"minimum nimber is: "<<min<<endl;
}