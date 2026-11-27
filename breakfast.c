#include<stdio.h>
void main()
{
        int v,op,k,i,op1,bill=0,bill1=0,f=0,a;

        printf("-------MENU-------------\n");
        while(1){

                     l:
                     a:
                printf("1)Break fast \n");
                printf("2)Tea & coffee \n");
                printf("3)Payment \n");
                printf("4)Exit  \n");
                scanf("%d",&op);
              if(op>5)
	     {
	      printf("unkwon option\n");	     
	      goto l;

	      }
              

                switch(op)
                {
                        case 1:{
k:
                                       printf("1.idly:40\n");
                                       printf("2.Dosa:45\n");
                                       printf("3.puri:35\n");
                                       printf("4.upma:35\n");
                                       printf("5.pongal:30\n");
                                       printf("6.back\n");
                                       scanf("%d",&op1);
                                       switch(op1)
                                       {
                                               case 1:printf("Enter a quantity\n");
                                                      scanf("%d",&op1);
                                                      printf("total price=%d\n",bill1=bill1+op1*40);
                                                      break;
                                               case 2:printf("Enter a quantity\n");
                                                      scanf("%d",&op1);
                                                      printf("total price =%d\n",bill1=bill1+op1*45);
                                                      break;
                                               case 3:printf("Enter a quantity\n");
                                                      scanf("%d",&op1);
                                                      printf("total price=%d\n",bill1=bill1+op1*50);
                                                      break;
                                               case 4:printf("Enter a quantity\n");
                                                      scanf("%d",&op1);
                                                      printf("total price=%d\n",bill1=bill1+op1*35);
                                                      break;
                                               case 5:printf("Enter a qunantity\n ");
                                                      scanf("%d",&op1);
                                                      printf("total price=%d\n",bill1=bill1+op1*30);
                                                      break;

                                               case 6:printf("back\n");
                                                      break;
                                               default:{
                                                               printf("unkwon option\n");
                                                               goto k;
                                                       }
                                       }
                                       goto l;
                                       break;
                               }
                        case 2:{
                                        j:
                                       printf("1)tea  :20\n");
                                       printf("2)coffe:25\n");
                                       printf("3)milk :30\n");
                                       printf("4)back  \n");
                                       scanf("%d",&op1);
                                       if(op1==4){
                                               goto a;
                                       }
                                       switch(op1)
                                       {
                                                              case 1:
                                                              printf("Enter a quantity\n");
                                                              scanf("%d",&op1);
                                                              printf(" total price=%d\n", bill1=bill1+(op1*20));

                                                              break;
                                                              //goto l;


                                                              case 2:
                                                                     printf("Enter a quanity\n");
                                                                     scanf("%d",&op1);
                                                                     printf("total price=%d\n",bill1=(op1*25)+bill1);

                                                                     break;
                                                                    // goto l;


                                                              case 3:
                                                                     printf("enter a quantity\n");
                                                                     scanf("%d",&op1);

                                                                     printf("total price=%d\n",bill1=(op1*30)+bill1);

                                                                     break;
                                                                    // goto l;

                                                              case 4:
                                                                     printf("Back\n");
                                                                     //goto l;
                                                                     break;

                                                              default:{
                                                                     printf("wrong option\n");
                                                                     goto j;
                                                                      }
                                                      }
                                       } goto l;


                                       break;



                    case 3:     {
                                        //f=1;
                                        m:
                                        i:
                                        v:
                                       printf("1)payment by cash\n");
                                       printf("2)payment by UPI\n");
                                       printf("3)payment by card\n");
                                       printf("4)Back\n");
                                       scanf("%d",&op1);
                                       if(op1==4)
                                               goto l;
                                       switch(op1)
                                       {
                                               case 1:printf("payment done by cash\n");
                                                      printf("final bill=%d\n",bill1);
                                                      printf("Visit again thanks\n");
                                                      break;
                                               case 2:printf("payment done by UPI\n");
                                                      printf("final bill=%d\n",bill1);
                                                      printf("visit again thanks\n");
                                                      break;

                                               case 3:printf("payment done by card\n");
                                                      printf("final bill=%d\n",bill1);
                                                      printf("visit again thanks\n");
                                                      break;
                                               default :{
                                                        printf("Payment not done yet\n");
                                                        goto v;
                                                      }
                                       }
                                       break;
                                }

                        case 4:
                                       if(bill1>0)
                                       {
                                               goto m;
                                                //l1:
                                        }
                                        printf("Exit\n");

                                       printf("Bye Bye\n");
                                       break;
                                       default: printf("entered unknown choice\n");

                }
                return;
        }
}
