#include<iostream>
using namespace std;
int main()
{
    int A[10]={1,2,3,4,5,6,8,9,10,11};
//FINDING SINGLE MISSING ELEMENT
    int actual_sum,sum=0,n;
    n=A[9];
    actual_sum=(n*(n+1))/2;
    for(int i=0;i<10;i++)
    {
        sum+=A[i];
    }
    cout<<actual_sum-sum<<endl;

//FINDING MULTIPLE MISSING ELEMENT
    int B[10]={4,5,7,8,9,11,13,14,15,16};
    int i=0;
    int d=B[0]-0;
    while(i<10)
    {
        if((B[i]-i)>d)
        {
            cout<<"missing is "<<(i+d)<<endl;
            d=B[i]-i;
            i++;
        }
        else
        {
            i++;
        }
    }
    cout<<endl;

//FINDING CONTINUOUS MISSING ELEMENT
    int C[10]={2,5,7,8,9,11,13,14,15,18};
    int j=0;
    int dif=C[0]-0;
    while(j<10)
    {
        if((C[j]-j)>dif)
        {
            while(dif<(C[j]-j))
            {
                cout<<"missing is "<<(j+dif)<<endl;
                dif++;
            }
        }
        j++;
    }
    return 0;
}