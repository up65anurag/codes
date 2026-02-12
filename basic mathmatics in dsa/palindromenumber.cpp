//if a number is eql to its reverse then palindrome ;
#include<iostream>
#include<string>
using namespace std;

string palindrome_(int num)
{
    //store the actual data for compare because n =n/10 each time
    int actual_data=num;
    int rev=0;
    int rem;
    //finding the reverse of the number ;
    while(num!=0)
    {
        rem=num%10;
        rev=(rev*10)+rem;
        num=num/10;
    }

    if(rev==actual_data)
    {
        return "palindrome ";
    }
  
return "not palindrome ";
}

int main()
{
    int n;
    cout<<"entre the number to check : ";
    cin>>n;
    cout<<"your number is  :  "<<palindrome_(n);
}

