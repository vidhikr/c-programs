/* 1.Largest and Smallest of two values */

#include<stdio.h>
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    if(a>b){
        printf("Largest=%d\nSmallest=%d",a,b);
    }else{
        printf("Largest=%d\nSmallest=%d",b,a);
    }
    return 0;

/*2. Largest and smallest of three values*/

#include<stdio.h>
int main(){
    int a,b,x;
    scanf("%d%d%d",&a,&b,&x);
    if(a>b && a>x){
        printf("Largest=%d\n",a);
    }else if(b>a && b>x){
        printf("Largest=%d\n",b);
    }else{
        printf("Largest=%d\n",x);
    }
    if(a<b && a<x){
        printf("Smallest=%d",a);
    }else if(b<a && b<x){
        printf("Smallest=%d",b);
    }else{
        printf("Smallest=%d",x);
    }
    return 0;
}

/*3. Net Salary*/

#include<stdio.h>
int main(){
    float a,b,x,y;
    scanf("%f",&a);
    if(a>10000){
        b=a*0.10;
        x=a*0.03;
    }else if(a>5000){
        b=a*0.07;
        x=a*0.02;
    }else{
        b=0;
        x=0;
    }
    y=a+b-x;
    printf("Net Salary=%.2f",y);
    return 0;
}

/*4. Divisible by 7*/

#include<stdio.h>
int main(){
    int a;
    scanf("%d",&a);
    if(a%7==0){
        printf("Divisible");
    }else{
        printf("Not Divisible");
    }
    return 0;
}

/*5. Net Sales*/

#include<stdio.h>
int main(){
    float a,b;
    scanf("%f",&a);
    if(a>20000){
        b=a*0.15;
    }else if(a>10000){
        b=a*0.10;
    }else{
        b=a*0.05;
    }
    printf("Net Sales=%.2f",a-b);
    return 0;
}

/*6. Total, Average, Grade*/

#include<stdio.h>
int main(){
    int a,b,x,y;
    scanf("%d%d%d",&a,&b,&x);
    y=a+b+x;
    float z=y/3.0;
    printf("Total=%d\nAverage=%.2f\n",y,z);
    if(z>=70){
        printf("Distinction");
    }else if(z>=60){
        printf("First");
    }else if(z>=50){
        printf("Second");
    }else if(z>=35){
        printf("Third");
    }else{
        printf("Fail");
    }
    return 0;
}
