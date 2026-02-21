#include<stdio.h>
#include<math.h>


double division(double, double);
double moduls(double, double);
void print_menu();

int main()
{
    int choice;
    double first, second, result;

    while(1)
    {
        print_menu();
        scanf("%d", &choice);

        if(choice == 7)
        {
            break;
        }

		if(choice < 1 || choice >7)
		{
			fprintf(stderr, "Invalid Choice..");
			continue;
		}
        printf("\n Please.. Enter the first No: ");
        scanf("%lf", &first);

        printf("\n Please.. Enter the second No: ");
        scanf("%lf", &second);

        switch(choice)
        {
            case 1: 
                result = first + second;
                break;

            case 2: 
                result = first - second;
                break;

            case 3: 
                result = first * second;
                break;

            case 4: 
                result = division(first,second);
                break;

            case 5: 
                result = moduls((int)first,(int)second);
                break;

            case 6: 
                result = pow(first, second);
                break;

            
        }

	  if(!isnan(result))
		{
			 printf("\n Result of operation is: %.2lf\n", result);
			
		}
       
    };

    return 0;
}

double division(double a, double b)
{
	if(b == 0)
	{
		fprintf(stderr, "Invalid Agument for Division");
		return NAN;
	}
	else
	{
		return a / b;
	}	
}
double moduls(double a, double b)
{
    if(b == 0)
    {
        fprintf(stderr, "Invalid Argument for Modulus");
        return NAN;
    }
    else
    {
        return (int)a % (int)b;
    }
}


void print_menu()
{
	printf("\n-----------------------------------");
    printf("\n\n Welcome to Simple Calculator..!\n");
    printf("\n 1. Addition");
    printf("\n 2. Subtraction");
    printf("\n 3. Multiplication");
    printf("\n 4. Division");
    printf("\n 5. Modulus");
    printf("\n 6. Power");
    printf("\n 7. Exit");

    printf("\n\n Now, Enter Your Choice: ");
}
