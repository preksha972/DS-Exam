#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define N 5
#define M 3

struct Student{
int rollNo;
char name[50];
int semester;
int marks[M]
};

void enterDetails(struct Student *s);
void displayDetails (struct Student *s);
void studentWiseTotal(struct Student *s);
void subjectWiseTotal (struct Student *s);

int main(){
    struct Student students[N];
    struct Student *ptr=students;

    printf("Enter the details of %d students:\n",N);
    enterDetails(ptr);

    printf("StudentDetails:\n");
    displayDetails(ptr);
    printf("StudentWiseTotalMarks:\n");
    studentWiseTotal(ptr);
    printf("SubjectWiseTotalMarks:\n");
    subjectWiseTotal(ptr);
    return 0;
}

void enterDetails(struct Student *s){
    for(int i=0;i<N;i++){
        printf("\nEnter details of students %d:\n",i+1);
        printf("RollNo.:");
        scanf("%d",&(s+i)->rollNo);
        printf("Name:");
        scanf("%s",&(s+i)->name);
        printf("Semester:");
        scanf("%d",&(s+i)->semester);
        for (int j=0;j<M;j++){
            printf("Marks in Subject %d:", j+1);
            scanf("%d",&((s+i)->marks[j]));
        }

    }

}

void displayDetails(struct Student *s){
    for (int i=0; i<N;i++){
        printf("\nRollNo.:%d",(s+i)->rollNo);
        printf("\nName: %s", (s+i)->name);
        printf("\nSemester:%d",(s+i)->semester);
        printf("\nMarks:");
        for (int j=0; j<M; j++){
            printf("%d",(s+i)->marks[j]);
        }
        printf("\n");
    }

}

void studentWiseTotal(struct Student *s){
    for (int i=0; i<N ;i++){
        int total =0;
        for (int j=0;j<M;j++){
            total += (s+i)->marks[j];
        }
        printf("Total marks of %s (RollNo %d): %d\n", (s+i)->name, (s+i)->rollNo,total);
    }
}

void subjectWiseTotal(struct Student *s){
    for (int j=0; j<M; j++){
        int total =0;
        for (int i=0;i<N;i++){
            total+= (s+i)->marks[j];
        }
        printf("Total marks in subject %d :%d\n",j+1, total);
    }
}