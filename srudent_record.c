// Online C compiler to run C program online
#include <stdio.h>
#include <string.h>
struct  student{
    int rollno;
    char name[50];
    char dept[50];
    int marks[5];
    int total;
    float avg;
    
    
};
 struct student s[50];
    int count = 0;
    
void addstudent(){
      
    printf("enter student name:\n");
    scanf("%s",&s[count].name);
    
    printf("enter dept:");
    scanf("%s",&s[count].dept);
    
    printf("enter rollno:\n");
    scanf("%d",&s[count].rollno);
    
    s[count].total = 0;
    //printf("enter marks:");
    for(int i = 0;i < 5;i++){
        printf("enter mark sub %d:",i+1);
        scanf("%d",&s[count].marks[i]);
        s[count].total += s[count].marks[i];
    }
    s[count].avg = s[count].total/5.0;
    printf("avg marks:%.2f\n",s[count].avg);
    
    printf("students added successfully!\n");
    count++;
}


void display(){
        if(count == 0){
        printf("no students available\n");
        return;
    }
    for(int i = 0;i<count;i++){
        printf("roll NO;%d\n",s[i].rollno);
        printf("name:%s\n",s[i].name);
        printf("dept:%s\n",s[i].dept);
        printf("avg:%.2f\n",s[i].avg);
    }
}

void search(){
        if(count == 0){
        printf("no students available\n");
        return;
    }
    int searchrollno;
    int found = 0;
    printf("enter roll NO;\n");
    scanf("%d",&searchrollno);
    for(int i = 0; i<count;i++){
        if(searchrollno==s[i].rollno){
            printf("students found!.\n");
            found = 1;
              printf("roll NO;%d\n",s[i].rollno);
              printf("name:%s\n",s[i].name);
              printf("dept:%s\n",s[i].dept);
              printf("avg:%.2f\n",s[i].avg);
              break;
        }
    }
    if(found == 0){
        printf("student not found\n");
    }
}
void topper(){
    if(count == 0){
        printf("no students available\n");
        return;
    }
   int max = s[0].total;
    int index = 0;
    for(int i=1;i<count;i++){
        if(s[i].total>max){
           max = s[i].total;
           index = i;
        }
    }
    printf("Topper Details\n");
printf("Roll No : %d\n", s[index].rollno);
printf("Name    : %s\n", s[index].name);
printf("Dept    : %s\n", s[index].dept);
printf("Total   : %d\n", s[index].total);
printf("Average : %.2f\n", s[index].avg);
}

int main() {
    int  choice;
   printf("student Menu card!\n");
   do{
       printf("1.add sutent\n");
       printf("2.display all students\n");
       printf("3.search students\n");
       printf("4.find topper\n");
       printf("5.exit\n");
       
       printf("enter choice:");
       scanf("%d",&choice);
       
       switch(choice){
           case 1:addstudent();
           break;
           case 2:display();
           break;
           case 3:search();
           break;
           case 4:topper();
           break;
           case 5:printf("thank you!\n");
           break;
           default:
          printf("invalid choice\n");
           
       }
   }while(choice != 5);   
   
  
   
}
