#include<iostream>
using namespace std;
int main()
{
int a, b, c, d, e, f,g;
cin >> a >> b >>c>>d>>e>>f>>g; 
if((g==f || e!=d) && (g==d || f<=e))
{ 
    if(a>g && b <=e )
    {
        if(c>a && e >= c)
        { 
            cout<<a;
        }
    }
}
return 0;
}