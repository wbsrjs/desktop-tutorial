#include<stdio.h>
#include<string.h>
#include<stdlib.h>

int main()
{
    printf("请输入（登陆：Login，退出登陆：Exit，退出程序：Quit）:\n");
    char input[100];

    fgets(input,sizeof(input),stdin);
    input[strcspn(input,"\n")]='\0';

    while (1)
    {
        if(strcmp(input,"Login")==0)
        {
            printf("请输入用户名:\n");
        }    
        else if(strcmp(input,"Exit")==0)
        {
            printf("退出登陆\n");
            printf("请输入（登陆：Login，退出登陆：Exit，退出程序：Quit）:\n");
            scanf("%s",input);
        }
        else if(strcmp(input,"Quit")==0)
        {
            printf("退出程序\n");
            exit(0);
        }
        else
        {
            printf("error\n");
        }
        char uername[100];
        fgets(uername,sizeof(uername),stdin);
        uername[strcspn(uername,"\n")]='\0';
    
        if(strcmp(uername,"A")==0)
        {
            printf("登陆成功\n");
            printf("请输入指令：\n");
            scanf("%s",input);
            
        }
        else
        {
        printf("error\n");
        }
    }
    return 0;
}