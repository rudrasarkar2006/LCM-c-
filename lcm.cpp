 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int n1,n2,i,gsm=1,lcm;
	printf("Enter two numbers");
	scanf("%d%d",&n1,&n2);
	for(i=1;i<=n1&&i<=n2;i++)
	{
		if(n1%i==0 && n2%i==0)
		gsm=i;
	}
	lcm=(n1*n2)/gsm;
	printf("GSM is %d",gsm);
	printf("LCM is %d \n",lcm);
getch();
return 0;

}
