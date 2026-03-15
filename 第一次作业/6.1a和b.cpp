#include<bits/stdc++.h>
using namespace std;
int main()
{
	char a[100],b[100],i;
	cin.getline(a,100,'\n');
	int n=strlen(a);
	for(i=0;i<n;i++)
	{
		b[i]=a[n-1-i];
		cout<<b[i];
	}
	return 0;
}
