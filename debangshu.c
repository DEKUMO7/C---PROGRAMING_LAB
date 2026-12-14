//#include<stdio.h>
//int main()
//{
//	//statements
//	return 0;
//}

//#include<stdio.h>
//int main()
//{
//	printf("NAME: DEBANGSHU KUMAR MONDAL\n");
//	printf("ROLL NO.: 29\n");
//	printf("COURSE: BCA\n");
//	printf("SEMESTER: FIRST\n");
//}

//#include<stdio.h>
//int main()
//{
//	int num1,num2,sub;
//	printf("ENTER FIRST NUMBER: ");
//	scanf("%d",&num1);
//	printf("ENTER SECOND NUMBER: ");
//	scanf("%d",&num2);
//	sub = num1+num2;
//	printf("SUM OF TWO NUMBERS: %d",sub);
//}

//#include<stdio.h>
//int main()
//{
//	int age = 20;
//	float marks = 85.5;
//	char grade = 'A';
//	printf("Age = %d\n",age);
//	printf("Marks = %.2f\n",marks);
//	printf("grade = %c\n",grade);
//	printf("%zu\n",sizeof(marks));
//}

//#include<stdio.h>
//int main()
//{
//	int num1,num2,swap;
//	printf("ENTER FIRST NUMBER: ");
//	scanf("%d",&num1);
//	printf("ENTER SECOND NUMBER: ");
//	scanf("%d",&num2);
//	swap = num1;
//	num1 = num2;
//	num2 = swap;
//	printf("FIRST NO. = %d\n",num1);
//	printf("SECOND NO. = %d",num2);
//}

//write a c program to calculate the area & perimeter of a rectangle

//#include<stdio.h>
//int main(){
//	int len,br,sum;
//	printf("Enter the length of the rectangle: ");
//	scanf("%d",&len);
//	printf("Enter the breadth of the rectangle: ");
//	scanf("%d",&br);
//	printf("the area of the rectangle is: %d",len*br);
//	printf("\nthe perimeter of teh rectangle is: %d",2*(len+br));
//	
//}

//write a c program which read an intger value and check whether it is positive or not, after satisfied the integer value > 0.if it is possitive then check whether it is odd or even

//#include <stdio.h>
//int main(){
//	int num;
//	printf("Enter a number: ");
//	scanf("%d",&num);
//	if(num>0)
//	{
//		printf("The number is possitive number...\n");
//		if(num%2 == 0)
//		{
//			printf("Even number");
//		}else{
//			printf("odd number");
//		}
//	}
//	else
//	{
//		printf("The number is nagative number...");
//	}
//}


// wrtie a c program to find the greatest among 3 inputade numbers

//#include <stdio.h>
//int main(){
//	int num1,num2,num3;
//	printf("Enter first a number: ");
//	scanf("%d",&num1);
//	printf("Enter second a number: ");
//	scanf("%d",&num2);
//	printf("Enter third a number: ");
//	scanf("%d",&num3);
//	if(num1>num2 && num1 > num3)
//	{
//		printf("The first number is greatest... %d",num1);
//		
//	}
//	else if (num2 > num3)
//	{
//		printf("The second number is greatest... %d",num2);
//	}
//	else{
//		printf("The third number is greatest... %d",num3);
//	}
//}

// write a c program to calculate the electricity bill based on the number of units consumed the charges are
// 0 to 100 2rs per unit
//101 to 200 3rs per unit
//201 to 300 5rs  per unit
// above 300 7rs per unit

//#include <stdio.h>
//int main(){
//	int unit;
//	printf("Enter number of units consumed: ");
//	scanf("%d",&unit);
//	if (unit <= 100)
//	{
//	    printf( "Electricity bill= %d",unit *2);
//	}
//	else if (unit <=200)
//	{
//		printf( "Electricity bill= %d",(100 *2)+(unit - 100)*3);
//	}
//	else if(unit <=300)
//	{
//		printf( "Electricity bill= %d",(100 *2)+(100*3)+(unit - 200)*5);
//	}
//	else{
//		printf( "Electricity bill= %d",(100 *2)+(100*3)+(100*5)+(unit - 300)*7);
//	}
//}

//write a program to print 1 - 5 uxing in while loop

//#include <stdio.h>
//int main(){
//	int num= 0;
//	while(num <=5)
//	{
//		++num;
//		printf("%d",num);
//	}
//}

//write a program to print 5 - 1 uxing in while loop
//#include <stdio.h>
//int main(){
//	int num= 5;
//	while(num >=1)
//	{
//		printf("%d",num);
//		--num;
//		
//	}
//}

//WRITE A C PROGRAM TO PRINT EVEN NUMBERS TO 10

//#include<stdio.h>
//int main(){
//	int num = 1;
//	while(num<=10)
//	{
//		if(num%2==0)
//		printf("\neven number is: %d",num);
//		num++;
//	}
//}

//WRITE A C PROGRAM TO PRINT EVEN NUMBERS TO 10

//#include<stdio.h>
//int main(){
//	int num = 1;
//	while(num<=10)
//	{
//		if(num%2!=0)
//		printf("\nodd number is: %d",num);
//		num++;
//	}
//}


//program a c program display odd numbers from 1 to n

//#include<stdio.h>
//int main(){
//	int num = 1,i;
//	printf("Enter a number: ");
//	scanf("%d",&i);
//	while(num<=i)
//	{
//		if(num%2!=0)
//		printf("\nodd number is: %d",num);
//		num++;
//	}
//}

//write  a C programe to find the sum of the following series1!+3!+5!.....upto n numbers*/
//1! =1
//3!=3*2*1=6
//5!=5*4*3*1=120
//upto n !
//#include<stdio.h>
//int main()
//{
//	int i=1, c=1,a=1,n;
//	long int fact,sum=0;
//	printf("enter the number of terms:");
//	scanf("%d",&n);
//	
//	while(c<=n){
//		i=1;
//		fact=1;
//		while(i<=a){
//			fact=fact*i;
//			i++;
//		}
//		sum=sum+fact;
//		c++;
//		a=a+2;
//	}
//	printf("sum of the numbers=%d",sum);
//	return 0;
//}

//write a c program to check weather a number is prime or not, firstv using while loop then for loop
   
//#include <stdio.h>
//int main()
//{
//    int n, i = 1, count = 0;
//    printf("Enter a number: ");
//    scanf("%d", &n);
//while (i <= n)
//    {
//        if (n % i == 0)
//        {
//            count++;
//        }
//        i++;
//    }
//    if (count==2)
//    {
//        printf("%d is a prime number.", n);
//    }
//	   }else{
//        printf("%d is not a prime number.", n);
//    }
//    return 0;
//}

//#include <stdio.h>
//int main()
//{
//    int n, i, count = 0;
//    printf("Enter a number: ");
//    scanf("%d", &n);
//for(i=1;i<=n;i++)
//    {
//        if (n % i == 0)
//        {
//            count++;
//        }
//        
//    }
//    if (count==2)
//    {
//        printf("%d is a prime number.", n);
//    }
//	else{
//        printf("%d is not a prime number.", n);
//    }
//    return 0;
//}

//write a program to check weather a number is perfect or not:
//#include<stdio.h>
//int main(){
//	int num,i=1,sum=0;
//	printf("enter a number: ");
//	scanf("%d",&num);
//	while(i<num){
//		if(num%i==0){
//			sum = sum+i;
//		}
//		i++;
//	}
//	if(sum == num && num > 0){
//		printf("this is a perfect number...");
//	}
//	else{
//		printf("this is not a perfect number...");
//	}
//	return 0;
//}

//write a c program to print a star pattern in square format

//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=1;i<=a;i++){
//		for(j=1;j<=a;j++){
//			printf("\t*");
//		}
//		printf("\n\n");
//	}
//}

//write a c program to print this following pattern
//*
//**
//***
//****
//*****
//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=1;i<=a;i++){
//		for(j=1;j<=i;j++){
//			printf("\t*");
//		}
//		printf("\n\n");
//	}
//	return 0;
//}

// w.p.a to print
//12345
//1234
//123
//12
//1

//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=a;i>=1;i--){
//		for(j=1;j<=i;j++){
//			printf("\t%d",j);
//		}
//		printf("\n\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=a;i>=1;i--){
//		for(j=1;j<=i;j++){
//			printf("\t%d",i);
//		}
//		printf("\n\n");
//	}
//	return 0;
//}

//write a c program to print this following pattern
//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=1;i<=a;i++){
//		for(j=1;j<=a;j++){
//			printf("\t%d",i);
//		}
//		printf("\n\n");
//	}
//}


//write a c program to print this following pattern
//    *
//   **
//  ***
// ****
//*****
//#include<stdio.h>
//int main(){
//	int i,a,j;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=1;i<=a;i++){
//		for(j=1;j<=a-i;j++){
//			printf("\t");
//		}
//		for(j=1;j<=i;j++){
//			printf("\t*");
//		}
//		printf("\n\n");
//	}
//	return 0;
//}

// w.p.a to print
//12345
// 1234
//  123
//   12
//    1

//#include<stdio.h>
//int main(){
//	int i,a,j,k;
//	printf("enter range: ");
//	scanf("%d",&a);
//	for(i=a;i>=1;i--){
//		for(k=a;k>i;k--){
//			printf(" ");
//		}
//		for(j=1;j<=i;j++){
//			printf("%d",j);
//		}
//		printf("\n");
//	}
//	return 0;
//}

//#include<stdio.h>
//int main(){
//	printf("  *  \n");
//	printf(" * * \n");
//	printf("* * *");
//}
 //write a c program to take a input as an array an display into the screen
 
// #include <stdio.h>
// int main(){
// 	int ar[100],a,i;
// 	printf("Enter the range: ");
// 	scanf("%d",&a);
// 	printf("Enter the values: ");
// 	for(i=0;i<a;i++){
// 		scanf("%d",&ar[i]);
//	 }
//	 printf("The array numbers is:-\n");
//	 for(i=0;i<a;i++){
//	 	printf("%d\t",ar[i]);
//	 }
// }

//write a c program to perform selection sort:

//#include<stdio.h>
//int main(){
//	int i,j,n;
//	printf("Enter the array range: ");
//	scanf("%d",&n);
//	int ar[n];
//	printf("Enter array elements one by one:\n ");
//	for(i=0;i<n;i++){
//		scanf("%d",&ar[i]);
//	}
//	printf("The array elements are:\n");
//	for(j=0;j<n;j++){
//		printf("%d\t",ar[j]);
//	}
//	return 0;    
//	
//}

// W.C.P To Perform Selectoin Sort:
#include<stdio.h>
int main()
{
	int i,j,n,min,temp;
	printf("Enter The Array Range:\n");
	scanf("%d",&n);
	int ar[n];
	printf("Enter Array Elements One By One:\n");
	for(i=0;i<n;i++)
	{
		scanf("%d",&ar[i]);
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(ar[j]<ar[min])
			{
				min=j;
			}
		}
		temp=ar[i];
		ar[i]=ar[min];
		ar[min]=temp;
	}
	printf("Array After Pertorming Sorting:\n");
	for(i=0;i<n;i++)
	{
		printf("%d\t",ar[i]);
	}
	return 0;
}

//write a c program to access 2D matrix

#include<stdio.h>
int main()
{
	int i,j,n,row,col;
	printf("Enter The Matrix Row:\n");
	scanf("%d",&row);
	printf("Enter The Matrix Column:\n");
	scanf("%d",&col);
	int ar[row][col];
	printf("Enter The Matrix Elements One BY One:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			scanf("%d",&ar[i][j]);
		}
	}
	printf("The Matrix Elements Are:\n");
	for(i=0;i<row;i++)
	{
		for(j=0;j<col;j++)
		{
			printf("%d\t",ar[i][j]);
		}
		printf("\n\n");
	}
	return 0;
}

