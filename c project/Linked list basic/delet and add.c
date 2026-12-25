#include<stdio.h>
#include<stdlib.h>


struct list {
  int marke;
  struct list *next;

};
void printlist(struct list *head,int n){
struct list *c;
   c=head;
   int i;
   for (i=1;i<=n;i++){
    printf("the marke of student %d is %d\n",i,(*c).marke);
    c=(*c).next;

   }
}



int main () {
    int i;
    int n ;
    do {
        printf("give the number of student\n");
        scanf("%d",&n);
    }while(n<=0);

    struct list *head;
    struct list *p;
    struct list *newnode;

   for ( i=1;i<=n;i++){
    newnode = malloc(sizeof(struct list));
    //في حالة لايوجد مكان 
    if(newnode==NULL){
        printf("there are no more place the program end.\n");
        return 1;
    }
    printf("give me the mark of student :%d\n",i);
    scanf("%d",&(*newnode).marke);
    (*newnode).next=NULL;
     if (i==1){
        head=newnode;
        p=newnode;
     } else{
        (*p).next=newnode;
        p=newnode;
    }
   }
   printlist(head,n);



   //add element
   printf("where place u want to add the new marke?\n");
   int pos;
   scanf("%d",&pos);
   printf("give me the new mark\n");
   int newmarke;
   scanf("%d",&newmarke);
   newnode=malloc(sizeof(struct list) );
   
if (newnode!=NULL){
    struct list *t=head;
    (*newnode).marke=newmarke;
   (*newnode).next=NULL;
   if(pos==1){
    (*newnode).next=head;
    head=newnode;
   }else{
     
   if(pos!=n+1 ){
   for( i=1 ; i<=pos;i++){
    if(i==pos){
        (*newnode).next=t;
    }
    t=(*t).next;

   }

}
   }

    t=head;
   for(i=1;i<=(pos-1);i++){
     if(i==(pos-1)){
    (*t).next=newnode;
     }
     t=(*t).next;
   }
}else
printf("there are no place to add one \n");
    
 printlist(head,n+1);


 //add element
 



    
   



    









  system("pause");
    return 0;

}