/*7.2. Write a C program to compute the monthly pay of 100 employees using each 
employee‗s name, basic pay. The DA is computed as 52% of the basic pay. 
Gross-salary (basic pay + DA). Print the employees name and gross salary. */
#include <stdio.h>

#define MAX_EMPLOYEES 5
#define NAME_LENGTH 50

struct Employee {
    char name[NAME_LENGTH];
    union {
        float basicPay;
        float grossSalary;  
    } pay;
    float DA;
};

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    struct Employee employees[MAX_EMPLOYEES];
    int i;

    
    for (i = 0; i < MAX_EMPLOYEES; i++) {
        printf("Enter name of employee %d: ", i + 1);
        scanf("%s", employees[i].name); 

        printf("Enter basic pay of %s: ", employees[i].name);
        scanf("%f", &employees[i].pay.basicPay);

        
        employees[i].DA = 0.52 * employees[i].pay.basicPay;
        employees[i].pay.grossSalary = employees[i].pay.basicPay + employees[i].DA;
    }

    
    printf("Employee Name\tGross Salary");
    for (i = 0; i < MAX_EMPLOYEES; i++) {
        printf("%s\t\t%.2f\n", employees[i].name, employees[i].pay.grossSalary);
    }

    return 0;
}