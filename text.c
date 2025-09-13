#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main()
{
    char str[20];
    printf("请输入\n");
    do
    {
        fgets(str,sizeof(str),stdin);
        str[strcspn(str,"\n")]='\0';

        if(strcmp(str,"Dian")==0)
        {
            printf("2022\n");
        }
        else if(strcmp(str,"Quit")==0)
        {
            exit(0);
        }
        else
        {
            printf("error\n");
        }
        printf("请输入\n");
    }
    while(strcmp(str,"Quit")!=0);
    return 0;

}
