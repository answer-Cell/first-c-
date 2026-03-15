#include <iostream>
#include<iomanip>
using namespace std;
int main( )
{
	int i,n,j;
	cin>>n;
	for (i=1;i<=n;i++)
	{
	  	cout<<setw(n+1-i)<<" ";
		for(j=1; j<=2*i-1;j++)
		{
			cout<<"B";
		}
		cout<<endl;
	}
	return 0;
}
