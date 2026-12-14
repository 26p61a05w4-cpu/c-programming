#include<stdio.h>
int main()
{
	int a[10][10],b[10][10],c[10][10];
	int i,j,k,r1,r2,c1,c2;
	printf("26p61a05w4\nenter rows and columns of a matrix");
	scanf("%d%d",&r1,&c1);
	printf("enter rows and coulmns of b matric:");
	scanf("%d%d",&r2,&c2);
if(c1 != r2)
   {
   printf("matrix multiplication is not possible");
   
   return 0;
   }
   printf("enter first matrix elements");
    for(i=0;i<r1;i++)
    {
    for(j=0;j<c1;j++)
    {
    scanf("%d",&a[i][j]);
    }
    }
    printf("enter second matrix elements");
      for(i=0;i<r2;i++)
      {
      for(j=0;j<c2;j++)
    scanf("%d",&b[i][j]);
    }
     c[i][j]=0;
     for(k=0;k<c1;k++)
{
	c[i][j]=a[i][j]*b[i][j];	
}
	printf("resultant matrix:\n");
	 for(i=0;i<r1;i++)
    {
    for(j=0;j<c2;j++)
    {
    printf("%d",c[i][j]);
}
}
return 0;
}
