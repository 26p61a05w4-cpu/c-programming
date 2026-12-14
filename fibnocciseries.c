
#include<stdio.h>
int main()
{
	int n,f1,f2,f3;
	
	printf("26p61a05w4\nEnter n:");
	scanf("%d",&n);
	
	f1=0;
	f2=1;
	
	 printf("%d\t%d\t",f1,f2);
	 
	 f3=f1+f2;
	while(f3<=n)
	{
		printf("%d\t",f3);
		
	f1=f2;
	f2=f3;
	 f3=f1+f2;
	 }
	 return 0;
	} 



 
