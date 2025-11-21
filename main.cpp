#include <iostream>

using namespace std;

int main()
{int num,countn=0;
cout<<"enter your number"<<endl;
cin>>num;
for(int i=1;i<=num;i++)
  {if(num%i==0)
    countn++;}
if(countn==2)
    cout<<"adad aval ast";
else
    cout<<"adad aval nist";
    return 0;
}
