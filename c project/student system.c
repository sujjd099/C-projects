#include <stdio.h>
#include<stdlib.h>

struct bd {
    int year;
    int mounth;
    int day;
};

 struct student {
     char first_name [20];
     char last_name[20];
     struct bd birth_day;
     float grade;
     
 };

int main() {
    
    
    //مقدمة بشكل منظم
    printf("============= welcom to student mangment system =============\n");
    printf("**************************************************************\n");
    
    //ملئ بيانات حول الحجوم
    int groups;
    //عدد المجموعات في الدفعة 
    do {
        printf("             ^first^\n");
        printf ("   --> enter the number of the groups: ");
        scanf("%d",&groups);
    }while(groups<=0 || groups>100);
    
    //عدد طلاب في كل مجموعة 
    
    printf("             ^second^\n");
    printf ("   --> enter the number of student in each group:\n");
    int numb_studen [100];
    int k;
        for(k=0;k<groups;k++){
            do{
        printf("   * number of students in group %d :",k+1);
        scanf("%d",&numb_studen[k]);
            }while(numb_studen[k]<=0 || numb_studen[k]>100);
        }
    //خزنت عدد طلاب في كل مجموعة لانه مختلف 

    //ملئ البيانات بشروط صارمة
    //تتضمن البيانات الاسم لقب تاريخ ازدياد والعلامة
    //تم جمع بيانات كل دفعة في ماتريكس ب اخذ بعين الاعتبار المجموعات
    struct student MAT[100][100];
    int i;
    int j;
    printf("             ^third^\n");
    printf("   -->enter data of groups\n");
    for(i=0;i<groups;i++){
        printf("----------------------------------\n");
        printf("  *data of group %d *\n",i+1);
        printf("-------------------------------------\n");
         for(j=0;j<numb_studen[i];j++){
             printf("  *first name of student %d : ",j+1);
             scanf("%s",MAT[i][j].first_name);
             printf("  *last name of student %d :  ",j+1);
             scanf("%s",MAT[i][j].last_name);
             do{
             printf("  *year born of student %d : ",j+1);
             scanf("%d",&MAT[i][j].birth_day.year);
             }while(MAT[i][j].birth_day.year<=0 || MAT[i][j].birth_day.year>=2027 );
             do{
             printf("  *mounth born of student %d : ",j+1);
             scanf("%d",&MAT[i][j].birth_day.mounth);
             }while(MAT[i][j].birth_day.mounth<1 || MAT[i][j].birth_day.mounth>12 );
             do{
             printf("  *day born of student %d : ",j+1);
             scanf("%d",&MAT[i][j].birth_day.day);
             }while(MAT[i][j].birth_day.day<=0 || MAT[i][j].birth_day.day>=32);
             do{
             printf("  *grade of student %d : ",j+1);
             scanf("%f",&MAT[i][j].grade);
            } while(MAT[i][j].grade<0 || MAT[i][j].grade>20);
            
         printf("\n");
         printf("\n");
         }
         
        
    }
    
    //نمسح كل شي ونبدئ صفحة جديدة من البرنامج
    getchar();
    system("clear");
    //الحفاظ على المقدمة 
    printf("============= welcom to student mangment system =============\n");
    printf("**************************************************************\n");
     printf("\n");
     printf("\n");
     //عرض البيانات بشكل منظم 
    printf("*****student information system*****\n");
    printf("\n");
    
    for (i=0;i<groups;i++){
        printf("             ^groub^  %d\n",i+1);
        for (j=0;j<numb_studen[i];j++){
            printf ("   %s  %s  %d/%d/%d  %.2f\n",MAT[i][j].first_name,MAT[i][j].last_name,MAT[i][j].birth_day.day,MAT[i][j].birth_day.mounth,MAT[i][j].birth_day.year,MAT[i][j].grade);
            
        }
        printf("\n");
        
    }
    
    //اعرض الخدمات 
    printf("------------------------------------------------------------\n");
    printf ("    the services you can chose :\n");
    printf("     1. show the TOP student \n");
    printf("     2. student ranking list \n");
    printf("     3. show a group average \n");
    printf("     4. goups ranking list \n");
    printf("     5. show the TOP group\n");
    printf("     6. dalet student  \n");
    printf("     7. add student  \n");
    printf("     8. exit \n");
    printf("------------------------------------------------------------\n");
    //اختيار الخدمة
    printf("enter your option :--> ");
    int option ;
    scanf("%d",&option);
    
    
    
    //فكري في خوارزمية الخروج من خدمة  واختيار اخرى 
    
    
    
    
    system("pause");

    return 0;
}
