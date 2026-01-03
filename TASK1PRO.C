#include<stdio.h>
#include<conio.h>
struct product
{
  char pname[10];
  int pid;
  int pprice;
  int pqt;
};
void main()
{
     FILE *fp;
     struct product p1[5];
     int i,found,bill=0,sid,total;
     clrscr();
     fp=fopen("Product2.txt","w+");
     printf("\n Enter Product details");
     for(i=0;i<5;i++)
     {
       printf("\n Enter Product Name,ID,QT,Price");
       scanf("%s%d%d%d",p1[i].pname,&p1[i].pid,&p1[i].pqt,&p1[i].pprice);
       fprintf(fp,"%s %d %d %d",p1[i].pname,p1[i].pid,p1[i].pqt,p1[i].pprice);
       total=p1[i].pqt*p1[i].pprice;
       bill+=total;
     }
     printf("\n----------------Grand Total=%d",bill);
     rewind(fp);
     printf("\n Prodname\tProdid\tProdQT\tProdprice\n");
     for(i=0;i<5;i++)
     {
      fscanf(fp,"%s %d %d %d",p1[i].pname,&p1[i].pid,&p1[i].pqt,&p1[i].pprice);
      printf("%s\t%d\t%d\t%d\n",p1[i].pname,p1[i].pid,p1[i].pqt,p1[i].pprice);
     }
     rewind(fp);
     printf("\n Enter Search Id");
     scanf("%d",&sid);
     for(i=0;i<5;i++)
     {
       fscanf(fp,"%s %d %d %d",p1[i].pname,&p1[i].pid,&p1[i].pqt,&p1[i].pprice);

       if(p1[i].pid==sid)
       {
	 printf("\n Product name=%s",p1[i].pname);
	 printf("\n product price=%d",p1[i].pid);
	 printf("\n product Quantity=%d",p1[i].pqt);
	 break;
	 found=0;
       }
     }
     if(found==1)
     {
      printf("\n Product not found!");
     }
     getch();
}





