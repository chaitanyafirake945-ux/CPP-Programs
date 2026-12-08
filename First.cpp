#include <iostream>
#include <string>
using namespace std;
void display(float l,float b,string u){
{cout<<"area:-"<<l*b<<u<<"²"<<endl;}
{cout<<"parameter:-"<<2*(l+b)<<u<<endl;}
}
int main()
{ float l,b;
  string u;
  {cout<<"length :- "<<endl;}
   cin>>l;
  {cout<<"breath :-"<<endl;}
   cin>>b;
  {cout<<"unit:-"<<endl;}
   cin>>u;

display(l,b,u);
return 0;
}