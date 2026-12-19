#include "header.h"
void deleteall(SLL **ptr)
{
        if(*ptr==0)
        {
                printf("\033[1;32m");
                printf("node deleted successfully \n");
                return ;
        }
        SLL *del;
        del=*ptr;
        while(*ptr)
        {
                del=*ptr;
                *ptr=(*ptr)->next;
                free(del);
        }
        del=0;
}

void stud_del(SLL **ptr)
{
        SLL *del,*prev;
        int num,op;
        char *a;
        del=prev=*ptr;
        if(*ptr==0)
        {
            printf("\033[1;31m");
                printf("no records\n");
          printf("\033[0m");
  return ;
        }
         printf("\033[1;33m");
        printf("enter your choice\n");
        printf("\033[1;36m");
        printf("1.based on rollno 2.based on name\n");
       printf("\033[0m");
        scanf("%d",&op);
        switch(op)
        {

        case 1:
printf("\033[1;32m");
printf("enter the rollno\n");
printf("\033[0m");
        scanf("%d",&num);
        while(del)
        {
        if(del->rollno==num)
                {
                        if(del==*ptr)
                                *ptr=del->next;
                        else
                               prev->next=del->next;
                        free(del);
                        del=0;
                       return;
                }

                prev=del;
                del=del->next;
}
break;


case 2:
{
    int count=0;
printf("\033[1;36m");
    printf("enter the name\n");
    scanf("%s",a);

    del=*ptr;

    while(del)
    {
        if(strcmp(del->name,a)==0)
        {
printf("\033[1;33m");

            printf("rollno: %d  name: %s\n",del->rollno,del->name);
            count++;
        }
        del=del->next;
    }

    if(count==0)
    {
printf("\033[1;36m");

        printf("record not found\n");
        break;
    }

    if(count==1)
    {
        del=prev=*ptr;

        while(del)
        {
            if(strcmp(del->name,a)==0)
            {
                if(del==*ptr)
                    *ptr=del->next;
                else
                    prev->next=del->next;

                free(del);
                printf("record deleted successfully\n");
                return;
            }

            prev=del;
            del=del->next;
        }
    }

    else
    {
printf("\033[1;31m");

        printf("enter rollno to delete\n");
        scanf("%d",&num);

        del=prev=*ptr;

        while(del)
        {
            if(del->rollno==num && strcmp(del->name,a)==0)
            {
                if(del==*ptr)
                    *ptr=del->next;
                else
                    prev->next=del->next;

                free(del);
printf("\033[1;33m");

                printf("record deleted successfully\n");
                return;
            }

            prev=del;
            del=del->next;
        }
printf("\033[1;31m");

        printf("record not found\n");
    }
    break;
}
}
}
