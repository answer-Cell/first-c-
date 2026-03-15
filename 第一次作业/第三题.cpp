#include<iostream>
using namespace std;
int main()
{
	int i=0,a[100],t,k,n=0,s=0;
	while (cin>>a[i]&&i<100)
	{
		i++;
	}
	cin.clear(); 
	cin.ignore();
	n=i;
	cin>>t;
	for(k=0;k<=n-1;k++)
	{
		if(a[k]==t)
		{
			cout<<k;
			s=1;
			break;
		}
	}
	if(s==0)
	{
		cout<<-1;
	 } 
	return 0;
} 
