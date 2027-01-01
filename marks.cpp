#include<iostream>
using namespace std;

int main()
{
    int marks[5];
    cout<<"enter marks of subject: "<<endl;

    for(int i = 0; i<5; i++)
    {
        cout<<"subject "<<i + 1<<":";
        cin>> marks[i];
    }
    cout<<"student marks: "<<endl;

    for(int i = 0; i<5; i++)
    {
        cout<<"subject"<<i + 1<<"="<<marks[i]<<endl;
    }
    
    return 0;
}