#include <iostream>
#include<cmath>

using namespace std;

int main()
{
    int n=50;
    for(int a=0;a<n;a++)
    {
        for(int b=0;b<n;b++)
        {
            for(int c=0;c<n;c++)
            {
                int d=cbrt(((a*a*a)+(b*b*b))-(c*c*c));
                if (((a*a*a)+(b*b*b))==((c*c*c)+(d*d*d)))
                {
                    cout<<"a:  "<<a<<"  ";
                    cout<<"b:  "<<b<<"  ";
                    cout<<"c:  "<<c<<"  ";
                    cout<<"d:  "<<d<<"  ";
                    cout<<endl;
                }
            }
            
        }
    }
}