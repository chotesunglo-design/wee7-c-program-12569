# include <stdio.h>

//2.Sup function
int add (int a, int b){
    int result =a + b;
    return result;
}
//1. main function
int main() {
    int sum = add (5, 10);
printf("result =%d",sum);
return 0;
}