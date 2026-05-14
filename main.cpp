#include <iostream>

using namespace std;
float  addfournumber(float a,float b,float c,float d){

return a+b+c+d;
};


int main()
{
 float a;
 float b;
 float c;
 float d;
 float sum;
 cout<<"enter the number to be added:"<<endl;
 cin>>a>>b>>c>>d;
 sum=addfournumber(a,b,c,d);
 cout<<"sum is:"<<sum<<endl;

    return 0;
}
