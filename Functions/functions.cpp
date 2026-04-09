#include<iostream>
using namespace std;

//Functions are collection of set of instructions. also called as modules.
//Instead of writing whole program in main, we break it into functions and call them when needed.
//Increases readability,Modularity,reusability.
//It comes in modular programming or procedural programming
//simple example and syntax
/* return_type function_name(datatype_argument arg,...,...)    #arguments also known as parameters
   {
        statements...
   }
*/
int sum(int x,int y) //Function definition=declaration+body    #here x and y are formal parameters
//function body 
{
    int z;
    z=x+y;
    return z;
}
int main()
{
    int a=10;
    int b=20;
    int c;
    c=sum(a,b);     //function calling and storing return value in variable 
                    //sum(a,b) here a and b are actual parameters 
    cout<<c;

//#NOTE# after using function, the formal parameters(variables used in function automattically gets deleted when function ends)
}