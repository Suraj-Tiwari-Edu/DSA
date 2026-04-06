#include<iostream>
using namespace std;

//References are used to give nick names to variables or alias to variables 
//References do not create new storage (imp)
//single reference can not be assigned to multiple variable, it is only one for one
//but there can be multiple references for a variable.
int main()
{
    int a=5;
    int b=10;
    int &r=a;     //declaration and assigning of reference (#NOTE# reference must be initialised or assigned not only declared)
            //references are another name of variable i.e address will be same for both
    cout<<r<<endl;
    cout<<&a<<" address(a) "<<endl;
    cout<<&r<<" address(r)"<<endl;   //both address are same
    r=b;        //this assign value of b in a using reference r.(but r is still be the refernce of a only)
    cout<<r<<endl;
    // so we can modify variable with their alias also
    int &r1=a;
    r1++;       // modification if variable using reference
    cout<<r1<<endl;
    cout<<a<<endl;  // will print same modified value
    //multiple references allowed for a variable
    int &s1 =b;
    int &s2=b;
    cout<<s1<<" reference one"<<endl;
    cout<<s2<<" reference two"<<endl;
    //reference can not be reassigned
    // int &s1=a;  #this will throw error


    return 0;

}