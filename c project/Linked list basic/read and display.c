#include<stdio.h>
#include<stdlib.h>


struct list {
  int marke;
  struct list *next;

};



int main () {

    int n ;
    do {
        printf("give the number of student\n");
        scanf("%d",&n);
    }while(n<=0);

    struct list *head;
    struct list *p;
    struct list *newnode;

   for (int i=1;i<=n;i++){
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
   struct list *c;
   c=head;
   for (int j=1;j<=n;j++){
    printf("the marke of student %d is %d\n",j,(*c).marke);
    c=(*c).next;

   }
    
   



    








      system("pause");

    return 0;

}