#include<stdio.h>
void sum()
{
    float a,b,c;
    printf("\nEnter the number 1: ");
    scanf("%f",&a);
    printf("Enter the number 2: ");
    scanf("%f",&b);
    c=a+b;
    printf("This is result: %.2f",c);
}

void sub()
{
    float a,b,c;
    printf("\nEnter the large number : ");
    scanf("%f",&a);
    printf("Enter the Small number : ");
    scanf("%f",&b);
    c=a-b;
    printf("This is result: %.2f",c);
}

void mul()
{
    float a,b,c;
    printf("\nEnter the number 1: ");
    scanf("%f",&a);
    printf("Enter the number 2: ");
    scanf("%f",&b);
    c=a*b;
    printf("This is result: %.2f",c);
}

void div()
{
    float a,b,c;
    printf("\nEnter the large number : ");
    scanf("%f",&a);
    printf("Enter the Small number : ");
    scanf("%f",&b);
    c=a/b;
    printf("This is result: %.2f",c);
}

int main()
{


    do{
        int num;
        printf("\n\nOption number 1:Addition\nOption number 2:Subtraction\nOption number 3:Multiplication\nOption number 4:Division\n");
        printf("\n\nEnter your option: ");
        scanf("%d",&num);



        switch(num){
            case 1: sum(); break;
            case 2: sub(); break;
            case 3: mul(); break;
            case 4: div(); break;
        }
    }while(1);
    return 0;
}
