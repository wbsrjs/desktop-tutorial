#include<stdio.h>
#include<string.h>
#include<stdlib.h>

typedef struct
{
    char key[50];
    char value[50];
} KeyValuePair;

void parseLine(char *line, char*key,char*value)
{
    int len = strlen(line);
    int colon_pos = -1;
    for(int i=0;i<len;i++)
    {
        if(line[i]==':')
        {
            colon_pos = i;
            break;
        }
    }
    if(colon_pos == -1)
    {
        key[0] = '\0';
        value[0] = '\0';
        return;
    }
    int  key_len = colon_pos;
    for ( int i=0;i<key_len;i++)
    {
        key[i] = line[i];
    }
    key[key_len] = '\0';
    int value_start=colon_pos+1;
    int value_len=0;
    for(int i=value_start;i<len;i++)
    {
        if(line[i]!='\n')
        {
            value[value_len++]=line[i];
        }
    }
    value[len]='\0';
}

int main()
{
    FILE *fp = fopen("data.txt","r");
    if(fp == NULL)
    {
        printf("错误，无法打开文件\n");
        return 1;
    }
    KeyValuePair pairs[100];
    int pairCount = 0;
    char line[256];
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        char key[50],value[50];
        parseLine(line,key,value);
        if (key[0] != '\0' )
        {
            strcpy(pairs[pairCount].key,key);
            strcpy(pairs[pairCount].value,value);
            pairCount++;
        }
    }
    fclose(fp);
    
    char input[50];
    printf("请输入要查询的键（输入'Quit'退出）：\n");
    while (1)
    {
        fgets(input,sizeof(input),stdin);
        input[strcspn(input,"\n")]='\0';
        if(strcmp(input,"Quit")==0)
        {
            printf("退出程序。\n");
            exit(0);
        }

        int found=0;
        for (int i = 0; i < pairCount; i++)
        {
            if(strcmp(input,pairs[i].key)==0)
            {
                printf("对应的值是:\n");
                printf("%s\n",pairs[i].value);
                found=1;
                break;
            }
        }
        if(!found)
        {
            printf("error\n");
        }
        
    }
    return 0;
}    
