#include <stdio.h>  

int main() {
    char input1[50],input2[50],input3[50];

    scanf("%s %s %s", input1, input2, input3);

    printf("Language: %s\nCompiler: %s\nOutput Program: %s\n", input1, input2, input3);
  
    return 0;
}