#include<stdio.h>
int main(){
    float x1,x2,y1,y2;
    float x3,y3,x4,y4;
    float m1,m2,c1,c2;
    float x,y;
    printf("Enter the points of first line");
    scanf("%f %f",&x1,&y1);
    scanf("%f %f",&x2,&y2);
    printf("Enter the points of second line");
    scanf("%f %f",&x3,&y3);
    scanf("%f %f",&x4,&y4);
    m1=(y2-y1)/(x2-x1);
    m2=(y4-y3)/(x4-x3);
    if(m1==m2){
        c1=y1-m1*x1;
        c2=y3-m2*x3;
        if(c1==c2){
            printf("the lines are same");
        }
        else{
            printf("The lines are parallel");
        }
    }
    else{
        c1=y1-m1*x1;
        c2=y3-m2*x3;
        x=(c2-c1)/(m1-m2);
        y=m1*x+c1;
    }
    printf("tje intersection points are %2f %2f",x,y);
}