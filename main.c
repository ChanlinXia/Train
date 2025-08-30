#include <stdio.h>

int main(void)
{
    char str[50]="阅读进度:0/0 --";
    int page_cnt =0,temp1=0,temp2=0;

    sscanf(str, "阅读进度:%d/%d --%d",&temp1,&temp2, &page_cnt);
    printf("page:%d",page_cnt);

    return 0;
}