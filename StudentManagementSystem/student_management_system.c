#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct student {
    int id;
    char name[30];
    float marks;
};

void add(){
    FILE *fp;
    struct student s;

    fp=fopen("students.dat","ab");

    printf("Enter student id :");
    scanf("%d",&s.id);
    printf("Enter namr :");
    scanf("%s",s.name);
    printf("Enter marks:");
    scanf("%f",&s.marks);

    fwrite(&s,sizeof(s),1,fp);
    fclose(fp);

    printf("Student added successfully\n");
}

void display(){
    FILE *fp;
    struct student s;
    fp=fopen("students.dat","rb");

    if(fp==NULL){
        printf("No records found\n");

    }

    printf("\n ID \t Name \t Marks \n");

    while(fread(&s,sizeof(s),1,fp)){
        printf("%d \t %s \t %2.f\n",s.id,s.name,s.marks);
    }

    fclose(fp);

}

void search(){
    FILE *fp;
    struct student s;
    int id,found=0;
    printf("Enter Student id to search :");
    scanf("%d",&id);

    fp=fopen("students.dat","rb");
    while(fread(&s,sizeof(s),1,fp)){
        if(s.id==id){
            printf("\n record found \n");
            printf("Id : %d \n Name : %s\n Marks : %2.f\n",s.id,s.name,s.marks);
            found=1;
        }
    }

    if(!found){
        printf("Student not found \n");
    }
    fclose(fp);
}

void delete(){
    FILE *fp,*temp;
    struct student s;
    int id,found=0;

    printf("Enter student id to delete :");
    scanf("%d",&id);
    fp=fopen("students.dat","rb");
    temp=fopen("temp.dat","wb");

    while(fread(&s,sizeof(s),1,fp)){
        if(s.id!=id){
            fwrite(&s,sizeof(s),1,temp);
        }else{
            found=1;
        }
    }
    fclose(fp);
    fclose(temp);
    remove("students.dat");
    rename("temp.dat","students.dat");

    if(found){
        printf("student deleted successfully.\n");
    }else{
        printf("student not found.\n");
    }
}

void update(){
    FILE *fp;
    struct student s;
    int id,found=0;
    printf("enter student id to update:");
    scanf("%d",&id);
    fp=fopen("students.dat","rb+");
    while(fread(&s,sizeof(s),1,fp)){
        if(s.id==id){
            printf("Enter new name:");
            scanf("%s",s.name);
            printf("enter new marks:");
            scanf("%f",&s.marks);
            fseek(fp,-(long)sizeof(s),SEEK_CUR);
            fwrite(&s,sizeof(s),1,fp);

            found=1;
            break;
        }
    }
    fclose(fp);

    if(found){
        printf("student record updated successfully.\n");
    }else{
        printf("student not found.\n");
    }
}

int main(){
    int choice ;
    while(1){
        printf("\n --------Student Management System--------\n");
        printf("1.Add Student\n");
        printf("2.Display student\n");
        printf("3.search student\n");
        printf("4.Delete student\n");
        printf("5.Update student\n");
        printf("6.exit\n");

        printf("enter your choice :");
        scanf("%d",&choice);

        switch(choice){

            case 1:
               add();
               break;

            case  2:
               display();
               break;

            case 3:
               search();
               break;

            case 4:
               delete();
               break;

            case 5:
               update();
               break;

            case 6:
                exit(0);

            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}