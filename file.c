#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

/* Question 1 */

struct Student{
    char name[50];
    int roll;
    int m1, m2, m3;
    float percent;
    char grade;
};

char getGrade(float p){
    if(p >= 90) return 'A';
    if(p >= 80) return 'A';
    if(p >= 70) return 'B';
    if(p >= 60) return 'B';
    if(p >= 50) return 'C';
    return 'F';
}

void question1(){
    int n;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student *s = malloc(n * sizeof(struct Student));

    for(int i = 0; i < n; i++){
        scanf("%s", s[i].name);
        scanf("%d", &s[i].roll);

        do{ scanf("%d", &s[i].m1); }while(s[i].m1 < 0 || s[i].m1 > 100);
        do{ scanf("%d", &s[i].m2); }while(s[i].m2 < 0 || s[i].m2 > 100);
        do{ scanf("%d", &s[i].m3); }while(s[i].m3 < 0 || s[i].m3 > 100);

        s[i].percent = (s[i].m1 + s[i].m2 + s[i].m3) / 3.0;
        s[i].grade = getGrade(s[i].percent);
    }

    float avg = 0;
    for(int i = 0; i < n; i++) avg += s[i].percent;
    avg /= n;

    for(int i = 0; i < n; i++){
        if(s[i].percent > avg)
            printf("%s above average\n", s[i].name);
        else
            printf("%s below average\n", s[i].name);
    }

    for(int i = 0; i < n; i++){
        int rank = 1;
        for(int j = 0; j < n; j++)
            if(s[j].percent > s[i].percent)
                rank++;
        printf("%s Rank %d\n", s[i].name, rank);
    }

    free(s);
}

/* Question 2 */

struct Transaction{
    char type[10];
    char date[20];
};

struct Account{
    char type[20];
    float balance;
    float interest;
    struct Transaction t;
};

void question2(){
    struct Account a;
    strcpy(a.type, "Savings");
    a.balance = 2000;
    a.interest = 4.0;

    strcpy(a.t.type, "Deposit");
    strcpy(a.t.date, "01-01-2025");

    printf("%s %.2f %.2f%% %s %s\n",
           a.type, a.balance, a.interest, a.t.type, a.t.date);
}

/* Question 3 */

struct Employee{
    int id;
    char name[50];
    char dept[20];
    char desig[20];
    float salary;
    int joinYear;
};

void question3(){
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);

    struct Employee *e = malloc(n * sizeof(struct Employee));
    int year;
    printf("Current year: ");
    scanf("%d", &year);

    for(int i = 0; i < n; i++){
        scanf("%d", &e[i].id);
        scanf("%s", e[i].name);
        scanf("%s", e[i].dept);
        scanf("%s", e[i].desig);
        scanf("%f", &e[i].salary);
        scanf("%d", &e[i].joinYear);
    }

    for(int i = 0; i < n; i++){
        int exp = year - e[i].joinYear;
        if(exp > 3)
            printf("%s eligible for promotion\n", e[i].name);
    }

    for(int i = 0; i < n; i++){
        float inc = e[i].salary * 0.10;
        e[i].salary += inc;
        printf("%s new salary %.2f\n", e[i].name, e[i].salary);
    }

    free(e);
}

int main(){
    question1();
    question2();
    question3();
    return 0;
}
