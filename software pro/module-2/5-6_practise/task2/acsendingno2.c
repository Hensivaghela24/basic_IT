#include<stdio.h>
#include<conio.h>

void main()
{
	int a,b,c;
	
	printf("Enter number:");
	scanf("%d" "%d" "%d",&a,&b,&c);
	
	if(a<=b)
	{
	
		if(a<=c)
		{
			printf("%d",a);
		
		if(b<=c)
		{
			printf("%d",b);
			printf("%d",c);
		}
		else
		{
			printf("%d",c);
		}
		}
    }
	else
	{
		if(b<=c)
        {
			printf("%d",b);
		}	
		if(a<=c)
		{
			printf("%d",a);
		}
		else{
			printf("%d",c);
		}
		printf("%d",a);	
	}
	getch();
}

