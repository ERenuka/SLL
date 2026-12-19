#include "header.h"
int main()
{
       SLL *headptr=0;
        int c;
	char op;
        while(1)
        {
printf("\033[1;36m");
printf("*****************DATA STRUCTURE**************\n");


printf("\033[1;35m");

                printf("enter the option\n");

		printf("*******************////////////////////////*******************\n");

printf("\033[1;36m");


printf("R.add new record\nE.show the list\nN.delete a record\nU.save record\nK.sort the list\nA.count records\n");  

printf("\033[1;33m");

printf("r.delete all records\ne.reverselist\nn.modify a record\nu.exit\n"); 
    printf("\033[1;36m");

		printf("*********************/////////////////////////*******************\n");
		scanf(" %c",&op);
printf("\033[1;32m");
                switch(op)
                {
                     

                        case 'R':add_data(&headptr);break;
                        case 'E':printnode(headptr);break;
                        case 'N':stud_del(&headptr);break;
                        case 'U':stud_save(headptr);break;
                        case 'K':stud_sort(headptr);break;
                        case 'A':c=countnode(headptr);
                              printf("%d",c);
                              break;
                        case 'r':deleteall(&headptr);break;
                        case 'e':revlist(headptr);break;
                        case 'n':modify(headptr);break;
                        case 'u':return 0;
printf("\033[1;36m");

			default:printf("invalid choice\n");
			        
                }
        }
}
