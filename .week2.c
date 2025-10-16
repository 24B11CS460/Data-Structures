
#include<stdio.h>
void merge(int a[],int l,int mid,int h)
{
	int b[h-l+1];
	int i=l;
	int j=mid+1;
	int k=0;
	while(i<=mid && j<=h)
	{
		if(a[i]<=a[j])
		{
			b[k]=a[i];
			i++;
		}
		else
		{
			b[k]=a[j];
			j++;
		}
		k++;
	}
	while(i<=mid){
		b[k]=a[i];
		i++;
		k++;
	}
	while(j<=h){
		b[k]=a[j];
		j++;
		k++;
	}
	for(k=0;k<h-l+1;k++)
	{
		a[l+k]=b[k];
	}	
}
  int mergesort(int a[],int l,int h)
{
	
	if(l<h)
	{
		int mid=l+(h-l)/2;
		mergesort(a,l,mid);
		mergesort(a,mid+1,h);
		merge(a,l,mid,h);
		
	}
}
int main()
{
	int a[10],i,n;
	printf("enter the size of array:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
    mergesort(a,0,n-1);	
    printf("after sorted:");
	for(i=0;i<n;i++)
	{
		printf("%d",a[i]);
	}	 
	printf("\n");   
		    
}

