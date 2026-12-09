#include <stdio.h>
struct Student {
int roll;
char name[40];
float marks;
};
int main() {
struct Student s1 = {101, "Ananya", 92.5f}, s2;
FILE *fp = fopen("students.dat", "wb");
if (!fp) return 1;
fwrite(&s1, sizeof(struct Student), 1, fp);
fclose(fp);
fp = fopen("students.dat", "rb");
if (!fp) return 1;
while (fread(&s2, sizeof(struct Student), 1, fp) == 1) {
printf("Roll: %d | Name: %s | Marks: %.2f\n", s2.roll, s2.name, s2.marks);
}
fclose(fp);
return 0;
}