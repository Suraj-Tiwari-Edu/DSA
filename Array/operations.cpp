#include<iostream>
using namespace std;
class Arr
{
    private:
    int size;
    int *A;
    int length;
    public:
    Arr(int s=0,int l=0)
    {
        size=s;
        length=l;
        A=new int[size];
    }
    int display()   //complete
    {
        for(int i=0;i<length;i++)
        {
            cout<<A[i]<<" ";
        }
        return 0;
    }
    void add(int x)  //same for append  //complete
    {
        if(length==size)
        {
            int *p=new int[size+1];
            for(int i=0;i<size;i++)
            {
                p[i]=A[i];
            }
            p[length]=x;
            delete[] A;
            A=p;
            size++;
            length++;
            p=nullptr;
        }
        else
        {
            A[length]=x;
            length++;
        }
    }
    int insert(int ind,int x) //complete
    {
        if(ind>=length && ind<size)
        {
            A[length]=x;
            length++;
        }
        else if(ind<length && length<size)
        {
            for(int i=length-1;i>=ind;i--)
            {
                A[i+1]=A[i];
            }
            A[ind]=x;
            length++;
        }
        else if(length==size)
        {
            int *p=new int[size*2+1];
            for(int i=0;i<ind;i++)
            {
                p[i]=A[i];
            }
            p[ind]=x;
            for(int i=ind;i<length;i++)
            {
                p[i+1]=A[i];
            }
            delete[] A;
            A=p;
            size=size*2+1;
            length++;
        }
        return 0;
    }    
    void del(int ind)   //complete
    {
        if(ind>=0 && ind<length)
        {
            for(int i=ind;i<length-1;i++)
            {
                A[i]=A[i+1];   
            }        
            length--;
        }
        else
        {
            cout<<"Out of bound or no element found at that index";
        }
    }
    int Lsearch(int key)    //complete
    {
        for(int i=0;i<length;i++)
        {
            if(key==A[i])
            {
                if(i==0)
                {
                    return i;
                }
                if(i>0)
                {
                    //int temp;     //to improve Lsearch we can shift key to left to save time.
                    //temp=A[i-1];
                    //A[i-1]=A[i];
                    //A[i]=temp;
                    return i;
                }
            }
        }
        cout<<"invalid key or not in array";
        return -1;   
    }
    int Bsearch(int key)    //complete
    {
        // ARR MUST BE SORTED
        int high=length-1;
        int low=0;
        int mid;

        while(low<=high)
        {
            mid=low+(high-low)/2;
            if(A[mid]==key)
            {
                cout<<key<<" is at index "<<mid;
                return mid;
            }
            else if(key<A[mid])
            {
                high=mid-1;
            }
            else if(key>A[mid])
            {
                low=mid+1;
            }
        }
        cout<<key<<" not in arr";
        return -1;
    }
    int Tsearch(int key)
    {
        //ARR MUST BE SORTED
        return 0;
    }
    void set(int ind,int x) //complete
    {
        if(ind>=0 && ind<length)
        {A[ind]=x;}
    }
    int get(int ind)    //complete
    {
        if(ind>=0 && ind<length)
        {return A[ind];}
        else
        {
            cout<<"out of bound";
            return -1;
        }
    }
    int find_min()
    {
        int min=A[0];
        for(int i=1;i<length;i++)
        {
            if(min>A[i])
            {
                min=A[i];
            }
        }
        return min;
    }
    int find_max()
    {
        int max=A[0];
        for(int i=1;i<length;i++)
        {
            if(max<A[i])
            {
                max=A[i];
            }
        }
        return max;
    }
    int sum()   //complete
    {
        int total=0;
        for(int i=0;i<length;i++)
        {
            total=total+A[i];
        }
        return total;
    }
    int sum_rec(int x)  //complete sum using recursion
    {
        if(x==0)
        {
            return 0;
        }
        return sum_rec(x-1)+A[x-1];
    }
    float avg() //complete
    {
        return (float)sum()/length;
    }
    void reverse_swap() //complete
    {
        for(int i=0,j=(length-1);i<j;i++,j--)
        {
            int temp;
            temp=A[i];
            A[i]=A[j];
            A[j]=temp;
        }    
    }
    void reverse_using_arr()    //complete
    {
        int *B=new int[length];
        for(int i=length-1,j=0;i>=0 && j<length;j++,i--)
        {
            B[j]=A[i];
        }
        for(int i=0;i<length;i++)
        {
            A[i]=B[i];
        }
        delete[] B;
    }
    int isArrSorted()   //complete
    {
        if(length<2)
        {
            cout<<"sorted"<<endl;
            return 1;
        }
        for(int i=0;i<length-1;i++)
        {
            if(A[i]>A[i+1])
            {
                cout<<"not sorted "<<endl;
                return -1;
            }
        }    
        cout<<"sorted "<<endl;
        return 1;
    }
    void rearrange()
    {
        int i=0,j=length-1;
        while(i<j)
        {
            if(A[i]>=0 && A[j]<0)
            {
                int temp;
                temp=A[i];
                A[i]=A[j];
                A[j]=temp;
                i++;
                j--;
            }
            else if(A[i]<0)  //while(i<length && A[i]<0){i++;}   //optimised way to directly reach on first +ve element
            {
                i++;
            }
            else if(A[j]>=0)  //while(j>=0 && A[j]>=0){j--;}  //optimised way to directly reach on first -ve element
            {
                j--;
            }
        }
    }
    void Merge(Arr A,Arr B)   //complete
    {
        int *M=new int[A.length+B.length];
        int i=0,j=0,k=0;
        while(i<A.length && j<B.length)
        {
            if(A[i]<=B[j])
            {
                M[k]=A[i];
                i++,k++;
            }
            else if(A[i]>B[j])
            {
                M[k]=B[j];
                j++,k++;
            }
        }
        while(i<A.length)
        {
            M[k]=A[i];
            i++,k++;
        }
        while(j<B.length)
        {       
            M[k]=B[j];
            j++,k++;
        }    
    }
    void union_unsorted(Arr A,Arr B)  //complete
    {
        int *U=new int[A.length+B.length];
        for(int i=0;i<A.length;i++)
        {
            U[i]=A[i];
        }
        for(int j=0,l=A.length,k;j<B.length;j++)
        {
            for(k=0;k<A.length;k++)
            {
                if(B[j]==U[k])
                {
                    break;
                }
            }
            if(k==A.length)
            {
                U[l]=B[j];
                l++;
            }
               
        }
    }
    void union_sorted(Arr A,Arr B)    //complete
    {
        int *U=new int[A.length+B.length];
        int i=0,j=0,k=0;
        while(i<A.length && j<B.length)
        {
            if(A[i]<B[j])
            {
                U[k++]=A[i++];    
            }
            else if(A[i]>B[j])
            {
                U[k++]=B[j++];
            }
            else if(A[i]==B[j])
            {
                U[k++]=A[i++];
                j++;
            }
        }
        while(i<A.length)
        {
            U[k++]=A[i++];
        }
        while(j<B.length)
        {
            U[k++]=B[j++];
        }
    }
    void intersection_sorted(Arr A,Arr B) //complete
    {
        int *U=new int[A.length+B.length];
        int i=0,j=0,k=0;
        while(i<A.length && j<B.length)
        {
            if(A[i]<B[j])
            {
                i++;   
            }
            else if(A[i]>B[j])
            {
                j++;
            }
            else if(A[i]==B[j])
            {
                U[k++]=A[i++];
                j++;
            }
        }
    }
    void diff_sorted(Arr A,Arr B)   //complete
    {
        int *U=new int[A.length+B.length];
        int i=0,j=0,k=0;
        while(i<A.length && j<B.length)
        {
            if(A[i]<B[j])
            {
                U[k++]=A[i++];    
            }
            else if(A[i]>B[j])
            {
                j++;
            }
            else if(A[i]==B[j])
            {
                i++,j++;
            }
        }
        while(i<A.length)
        {
            U[k++]=A[i++];
        }
    }
    ~Arr() 
    {
        delete[] A;
    }
};
int main()
{
    
    int s,l;
    cin>>s>>l;
    Arr z(s,l);
    for(int i=0;i<l;i++)
    {
        z.set(i,i*2);
    }
    Arr B(5,5);
    for(int i=0;i<5;i++)
    {
        B.set(i,i+1);
    }
    z.Merge(z,B);
    z.display();
    

}