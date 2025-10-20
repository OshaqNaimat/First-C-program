// #include <stdio.h>
// int main()
// {
//     float a,b,c,avg;
//     printf("Eneter any three numbers : \n");
//     scanf("%f %f %f",&a,&b,&c);

//     avg = (a+b+c)/3;
//     printf("Average is %.2f",avg);
//     return 0;

// }

#include <stdio.h>
int main (){

    int a=0,sum=0,avg=0,counter=0;
    printf("please enter a number to find average \n");
    printf("please enter -1 value when you finish \n");
    scanf("%d",&a);
    while(a!=-1){
        sum+=a;
        counter+=1;
    }
    if(counter!=0){
        avg = sum/counter;
        printf("average of given number %d is %d \n",avg);
    }else{
        printf("please enter a number other than -1");
    }
    return 0;
   
}