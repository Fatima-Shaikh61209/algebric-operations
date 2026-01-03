#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
//arithmatic operations
  int add(int a, int b)
     {
       return a+b;
     }
  int sub(int a, int b)
     {
       return a-b;
     }
  int mul(int a, int b)
     {
       return a*b;
     }
  int division(int a, int b)
     {
       return a/b;
     }
   int square(int a )
     {
       return a*a;
     }
    int cube (int a)
    {
      return a*a*a;

    }
   int area_c (int r)
   {
     return 3.14*r*r;
       }

   int area_rect(int a, int b)
     {
       return a*b;
     }
     int area_tri(int a, int b)
     {
       return 0.5*a*b;
     }



  void main()
  {
    int a , b,choice_1,choice_2;
    clrscr();
    while(1)
    {
      printf("\n=====================Algebric Calculation=====================\n" );
      printf("1.Arithmatic operations\n2.Area calculation\n3.Exit\n");
      printf("Enter your choice :");
      scanf("%d",&choice_1);

       switch (choice_1)
       {
	 case 1 :  while(1)
		   {printf ("\n=====================Arithmatic Operations====================\n"  );
		   printf("1.Addition\n2.Substraction\n3.Multiplication\n4.Division\n5.Exit\n");
		    printf("Enter your choice:");
		   scanf("%d" ,&choice_2);

		   if(choice_2==1){
		   printf("Enter 1st number:");
		   scanf("%d",&a);
		   printf("Enter 2nd Number:");
		   scanf("%d",&b);
		   printf("Addition is %d\n",add(a,b));
		   }
		  else if(choice_2==2) {
		   printf("Enter 1st number:");
		   scanf("%d",&a);
		   printf("Enter 2nd Number:");
		   scanf("%d",&b);
		   printf("Substraction is %d\n",sub(a,b));
		   }
		  else if(choice_2==3){
		    printf("Enter 1st number:");
		   scanf("%d",&a);
		   printf("Enter 2nd Number:");
		   scanf("%d",&b);
		   printf("Multiplication is %d\n",mul(a,b));
		   }
		  else if(choice_2==4)
		   { printf("Enter 1st number:");
		   scanf("%d",&a);
		   printf("Enter 2nd Number:");
		   scanf("%d",&b);
		   printf("Division is %d\n",division(a,b));  }
		   else
		   exit(0);
		 break;
		   }
	       break;

	case 2 :   while(1)
		   {printf ("\n============================Area Calculation====================\n"  );
		   printf("1.Circle\n2.Square\n3.Rectangle\n4.Triangle\n5.Exit\n");
		   printf("Enter your choice:");
		   scanf("%d" ,&choice_2);

		   if(choice_2==1)
		   {
		   printf("Enter the radius:");
		   scanf("%d",&a);
		   printf("Area of Circle is %d\n",area_c(a));
		  }
		  else if(choice_2==2)
		   {
		   printf("Enter side value:");
		   scanf("%d",&a);
		   printf("Area of Square is %d\n",square(a));
		  }
		  else if(choice_2==3)
		   {
		    printf("Enter Length:");
		   scanf("%d",&a);
		   printf("Enter Breadth:");
		   scanf("%d",&b);
		   printf("Area of rectangle is %d\n",area_rect(a,b));
		  }
		  else if(choice_2==4)
		   {
		     printf("Enter base:");
		   scanf("%d",&a);
		     printf("Enter height:");
		   scanf("%d",&b);
		   printf("Area of triangle is %d\n",area_tri(a,b));
		   }
		   else
		  exit(0);
		  break;
		   }
	       break;
	    case 3 : exit(0);
	    break;

       }
    }

  }