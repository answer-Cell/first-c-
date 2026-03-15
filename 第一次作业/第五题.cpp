#include<bits/stdc++.h>
using namespace std;
int main()
{
	int i,k=0,l=0,a[10],j[10],o[10];
	int q,w;
	for(i=0;i<10;i++)
	{
		cin>>a[i];
		if(a[i]%2!=0)
		{
			j[k]=a[i];    
			k++;
		}
		else
		{
			o[l]=a[i];
			l++; 
		}
	}
	sort(j,j+k);
	sort(o,o+l);
	for(q=0;q<k;q++)
	{
		cout<<j[q]<<' ';
	}
	for(w=0;w<l;w++)
	{
		cout<<o[w]<<' ';
	}
}
