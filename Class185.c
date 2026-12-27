#include <stdio.h>
#include <stdlib.h>
int main(int argc, char *argv[]) 
{
long long sum = 0;
for (int i = 1; i < argc; i++) sum += strtoll(argv[i], NULL, 10);
printf("Sum of %d arguments: %lld\n", argc - 1, sum);
return 0;
}

