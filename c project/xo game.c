
#include <stdio.h>



void asko (int n,char game [][100]){
    int i,j;
    printf("o turn ,enter i and j of the cell u want ,start with i plz\n");
    scanf("%d",&i);
    scanf("%d",&j);
    if(game[i][j] ==' ') {
    game[i][j] = 'O';
    }
else{
    printf("cell already used\n");
    asko(n,game);
    }
}

void askx (int n,char game [][100]){
    int i,j;
    printf("x turn ,enter i and j of the cell u want ,start with i plz\n");
    scanf("%d",&i);
    scanf("%d",&j);
    if(game[i][j] ==' ') {
    game[i][j] = 'X';
    }
else{
    printf("cell already used\n");
    askx (n,game);
    }
}
void print (int n,char game[][100]){
    
    int i , j;
    
    for (i=0;i<n;i++){
       for (j=0;j<n;j++){
           printf("( %d,%d) %c |",i ,j ,game[i][j]);
       }
       printf("\n") ;
   }
}

int main (){
    
    //التعريف ب اساسيات اللعبة 
    int i,j;
    int n;
    char game[100][100];

    //ترحيب بالاعبيين 
    printf("💟 welcome to XO game💟\n");


    //اختيار عدد الخانات 
    printf("pleas choose the numbers of the celles\n ");
    do {
    printf("⚠warning⚠: the nember  of cells it should be strictlly positive  nember\n") ;
    scanf("%d",&n);
    } while(n<=0 || n>100);
    
     //تعبئة المصفوفة بالفراغات
   for(i=0;i<n;i++){
      for(j=0;j<n;j++)
    {
        game[i][j] = ' ';
    }
}
    
    char first;
    do{
    printf("chose who u want to start X or O ");
    scanf(" %c",&first);
    }while(first != 'X' && first != 'O' );
    
    print (n,game);

    
    int rounds = 0;
    while(rounds < n){

                if (first == 'X'){
         askx (n,game);  
    } else if (first =='O')
        {   asko (n,game);
    } 
     
    print (n,game);
    

    if (first == 'X'){
         asko (n,game);  
    } else if (first =='O')
        {   askx (n,game);
    }  
    
    print (n,game);
    
        
    }

    //test
    
    
    //استبدلي الاستدعاء الذاتي في الفانكشن ب دو وايل
   //تاكدي ان المستخدم يدخل ارقام صحيحة في خانة المصفوفة  i and j 
   //اضيفي الشرط الثاني في ادخال عدد الخانات يجب ان لا يتجاوز المئة 

    
    
     return 0;
}


