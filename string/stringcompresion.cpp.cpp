#include<iostream>
#include<string>
#include<vector>
using namespace std;
//making a fcn to return the resize vector size ;
int compress_(vector<char>& vec)
{
    int idx=0;//an iterator for resizing and update for the vector ;
    int n=vec.size();
    for(int i=0;i<n;i++)//to iterate the each ele  of the  vector.
    {
        //for comparison take a variable ;
        char ch=vec[i];
        int count=0;
        while(i<n && vec[i]==ch)
        {
            count++;
            i++;
        }
        //acc to data 
        if(count==1)
        {
            vec[idx++]=ch;
        }
        else
        {
            vec[idx++]=ch;
            //convert the count in string 
            string str=to_string(count);//to jo freq h use string me convert karo for including in the char vector for solution.
            for(char ele:str)
            {
                vec[idx++]=ele;
            }

        }
        i--;
    }
    //resizing the vector;
    vec.resize(idx);
    return idx;
}

int main()
{
    vector<char>chars={'a','a','a','a','b','b','c'};
    cout<<"the compress vector is as :  please wait : "<<endl;
    cout<<compress_(chars);
}
