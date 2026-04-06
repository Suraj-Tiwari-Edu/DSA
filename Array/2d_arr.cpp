#include<iostream>
using namespace std;
//methods of representation
int stk()
{//everything is in stack
    int A[3][4];
    int k=1;
    for(int i=0;i<3;i++)    //writing in arr
    {
        for(int j=0;j<4;j++)
        {
            A[i][j]=j+k;
        }
        k++;
    }
    for(int i=0;i<3;i++)    //printing from arr
    {
        for(int j=0;j<4;j++)
        {
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
    //return 0;

}
int ptr()
{// arr of pointer will be in stack and poining arr are in heap
    int *A[3];  //arr of pointers
    int k=1;
    for(int i=0;i<3;i++)
    {
        A[i]=new int[4];    //pointers in arr points to another arr
        for(int j=0;j<4;j++)    //writing in arr
        {
            A[i][j]=j+k;
        }
        k++;
    }
    for(int i=0;i<3;i++)    //printing from arr
    {
        for(int j=0;j<4;j++)
        {
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<3;i++)    //cleaning arr to avoid memory leak
    {
        delete[] A[i];
    }
    return 0; 
}
int double_ptr()
{//single pointer is in stack and rest i.e,arr of pointers and pointing arr are in heap
    int **A=new int*[3];    //arr of pointers of int datatype dynamically allocated and A points on it.
    int k=1;
    for(int i=0;i<3;i++)    //writing in arr
    {
        A[i]=new int[4];
        for(int j=0;j<4;j++)
        {
            A[i][j]=j+k;
        }
        k++;
    }
    for(int i=0;i<3;i++)    //printing from arr
    {
        for(int j=0;j<4;j++)
        {
            cout<<A[i][j]<<" ";
        }
        cout<<endl;
    }
    for(int i=0;i<3;i++)    //cleaning to avoid memory leak
    {
        delete[] A[i];
    }
    delete[] A; //deleting arr of pointers
    return 0; 
}
int main()
{
    stk();
    cout<<endl;
    ptr();
    cout<<endl;
    double_ptr();
    cout<<endl;
}