
#include<stdio.h>/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */


void main()
{
    FILE *fp;
    int n,num,i,sum=0;
    float avg;

    fp=fopen("number.txt","w");

    printf("Enter number of elements: ");
    scanf("%d",&n);

    printf("Enter numbers:\n");

    for(i=0;i<n;i++)
    {
        scanf("%d",&num);
        fprintf(fp,"%d ",num);
    }

    fclose(fp);

    fp=fopen("number.txt","r");

    for(i=0;i<n;i++)
    {
        fscanf(fp,"%d",&num);
        sum=sum+num;
    }

    avg=(float)sum/n;

    printf("Sum = %d\n",sum);
    printf("Average = %.2f",avg);

    fclose(fp);
}
