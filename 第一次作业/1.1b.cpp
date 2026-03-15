#include <iostream>
#include<iomanip>
using namespace std;
const int M=30;
int main( )
{
	int n,i,j;
	int a[M][M]={0};
	cin>>n;
	for(i=0;i<n;i++)
	{
		for(j=0;j<=i;j++)
		{
			if(i==0||j==0||i==j)
			{
				a[i][j]=1;
			} 
			else a[i][j]=a[i-1][j-1]+a[i-1][j];
		}
	}
	for(i=0;i<n;i++)
	{
		cout<<setw(n-i)<<' ';
		for(j=0;j<=i;j++)
		{
			cout<<a[i][j]<<' ';
			if(i==j)
			{
				cout<<endl;
			} 
		}
	}
	return 0;
}
