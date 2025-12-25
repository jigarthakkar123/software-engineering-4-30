#include<iostream.h>
#include<conio.h>

void main()
{
	int a[5],i,j,temp;
	clrscr();
	cout<<"\nEnter Array\n";
	for(i=0;i<5;i++)
	{
		cout<<"Enter "<<i+1<<" Element : ";
		cin>>a[i];
	}
	cout<<"\nArray Elements Are\n";
	for(i=0;i<5;i++)
	{
		cout<<"\nA["<<i<<"] = "<<a[i];
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	cout<<"\nArray Elements Are In Asceding Order\n";
	for(i=0;i<5;i++)
	{
		cout<<"\nA["<<i<<"] = "<<a[i];
	}
	for(i=0;i<5;i++)
	{
		for(j=0;j<5;j++)
		{
			if(a[i]>a[j])
			{
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
			}
		}
	}
	cout<<"\nArray Elements Are In Asceding Order\n";
	for(i=0;i<5;i++)
	{
		cout<<"\nA["<<i<<"] = "<<a[i];
	}
	getch();
}