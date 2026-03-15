#include<iostream>
using namespace std;
int main()
{
	int a[100],key,high,mid,low,n=0,k;
	int left,right;
	while(cin>>a[n]&&n<100)
	{
		n++;
	}
	cin.clear();
	cin.ignore();
	cin>>key;
	low=a[0];
	high=a[n-1];
	mid=a[n/2];
	k=(n-1)/2;
	left=0,right=n-1;
	while(mid!=key&&left<=right)
	{
		if(mid<key)
		{
			left=k;
			k=(left+right)/2;
			low=a[left];
			mid=a[k];
		}
		else if(mid>key)
		{
			right=k;
			k=(left+right)/2;
			high=a[right];
			mid=a[k];
		}
	}	
	cout<<k;	
	return 0;
	
} 
