#include <stdio.h>
struct Record {
int id;
char name[30];
float cgpa;
};
int main()
{
int n;
printf("Enter number of records: ");
if (scanf("%d", &n) != 1 || n <= 0) return 0;
FILE *fp = fopen("students.dat", "wb");
if (!fp) return 1;
for (int i = 0; i < n; i++) 
{
struct Record r;
scanf("%d %29s %f", &r.id, r.name, &r.cgpa);
fwrite(&r, sizeof(r), 1, fp);
}
fclose(fp);
fp = fopen("students.dat", "rb");
if (!fp) return 1;
struct Record r;
printf("Stored records:\n");
while (fread(&r, sizeof(r), 1, fp) == 1) printf("%d %s %.2f\n", r.id, r.name, r.cgpa);
fclose(fp);
return 0;
}
