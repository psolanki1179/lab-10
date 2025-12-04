/*7.4. Create a union containing 6 strings: name, home_address, hostel_address, 
city, state and zip. Write a C program to display your present address.  */
#include <stdio.h>
#include <string.h>


union Address {
    char name[50];
    char home_address[100];
    char hostel_address[100];
    char city[50];
    char state[50];
    char zip[10];
};

int main() {
    printf("Name - Ujjawal Singh Solanki \nSAP ID - 590020072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n");

    union Address addr;

    
    strcpy(addr.home_address, "Deheradun,Uttarakhand");

    printf("Present Address: %s\n", addr.home_address);

    return 0;
}
