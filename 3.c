#include<stdio.h>
int main(){
    int num,cout=0;
    printf("enter any number:");
    scanf("%d",&num);
    if(num<0){
        num= -num;

    }
    do{
        cout++;
        num=num/10;

    }while(num!=0);
    printf("total number of digits:%d",cout);







 
char ch='a';
do{
    printf("%c",ch);
    ch=ch+4;
}
while(ch<='z');


int num,first,last;
printf("enter any number:");
scanf("%d",&num);
if(num<0){
          num=-num;
          }
          last=num%10;
          while(num>=10){
                         num=num/10;
                         }
                         first=num;
                         printf("the sum of the first and the last digit:%d",first+last);
                         }
                        