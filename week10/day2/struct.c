#include <stdio.h>

struct student_details {
    int id;
    char name[50];
    char address[50];
    float marks;
};

int main() {
    struct student_details ram  = {100, "ram",  "kapan",  78};
    struct student_details hari = {200, "hari", "boudha", 84};

    struct student_details students[3] = {
        {300, "sita", "baneshwor", 90},
        {400, "gita", "kathmandu", 95},
        {500, "rita", "pokhara",   88}
    };

    printf("%d, %s, %s, %.2f\n", ram.id, ram.name, ram.address, ram.marks);
    printf("%d, %s, %s, %.2f\n", hari.id, hari.name, hari.address, hari.marks);

    for (int i = 0; i < 3; i++) {
        printf("%d, %s, %s, %.2f\n",
               students[i].id, students[i].name,
               students[i].address, students[i].marks);
    }

    return 0;
}