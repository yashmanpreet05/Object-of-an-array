#include<iostream>
using namespace std;
class emp 
{
    int id;
    char name[40];
    public:
    void putdata()
    {
        cout<<"enter the id:";
        cin>>id;
        cout<<"enter the name :";
        cin>>name;
    }
    void getdata()
    {
        cout<<"id = "<<id<<" ";
        cout<<"name = "<<name<<" , ";
    }
};
int main()
{
    emp  a[40];
    int n;
    cout<<"enter the sige of array:";
    cin>>n;
    for(int i=0;i<n;i++)
    {
        a[i].putdata();
    }
    for(int i=0;i<n;i++)
    {
        a[i].getdata();
    }
    return 0;
}