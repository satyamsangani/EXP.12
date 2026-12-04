/*    NAME : Satyam Sangani
      CLASS : F-3
      ROOLL NO. : IT-124     */

#include<stdio.h>

void main()
{
    FILE *fp;
    char ch;

    fp=fopen("data.txt","w");

    printf("Enter characters (press # to stop):\n");

    while((ch=getchar())!='#')
    {
        putc(ch,fp);
    }

    fclose(fp);

    fp=fopen("data.txt","r");

    printf("\nFile contents:\n");

    while((ch=getc(fp))!=EOF)
    {
        printf("%c",ch);
    }

    fclose(fp);
}
