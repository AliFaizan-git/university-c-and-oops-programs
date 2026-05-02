#include<conio.h>
#include<stdio.h>
int main(){
    double temp[7]={0}; 
    double sum=0;
    double avg=0;
    printf("ENTER DAY 1 TEMPERATURE = ");
    scanf("%lf", &temp[0]);
    printf("ENTER DAY 2 TEMPERATURE = ");
    scanf("%lf", &temp[1]);
    printf("ENTER DAY 3 TEMPERATURE = ");
    scanf("%lf", &temp[2]);
    printf("ENTER DAY 4 TEMPERATURE = ");
    scanf("%lf", &temp[3]);
    printf("ENTER DAY 5 TEMPERATURE = ");
    scanf("%lf", &temp[4]);
    printf("ENTER DAY 6 TEMPERATURE = ");
    scanf("%lf", &temp[5]);
    printf("ENTER DAY 7 TEMPERATURE = ");
    scanf("%lf", &temp[6]);

    sum= temp[0]+temp[1]+ temp[2]+ temp[3]+temp[4]+temp[5]+temp[6];
    avg= sum/7;
    printf("AVERAGE DAILY TEMPERATURE FOR THE WEEK IS = %.2lf ", avg);
    return 0;


}