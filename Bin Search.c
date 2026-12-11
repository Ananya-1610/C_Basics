
 #include<stdio.h>
int binarysearch(int a[],int n,int data){
int l=0;
int r=n-1;
while(l<=r)
{int mid = (l+r)/2;
if(data==a[mid])
return mid;
else if(data<a[mid])
r=mid-1;
else
l=mid+1;
}
return -1;
}
int main()
{
int a[50],n,i,data;
printf("enter the value of n:");
scanf("%d",&n);
printf("enter %d elements:\n",n);
for(i=1;i<=n;i++)
   {
       scanf("%d",&a[i]);
   }
printf("enter the number whose position you want:");
scanf("%d",&data);
int result=binarysearch(a,n,data);
if(result!=-1)
{printf("element found at index %d\n",result);}
else{
printf("element not found\n");
}
return 0;
}
