# include <stdio.h>
int main() {
  {
    int count=5; 
    float score[5]={80.5,75.5,90.0,65.5,59.0};
//char grade[5]={'a','b','c','d','f'};

    for (int i=0; i < count;i ++){
 char grade;
    if (score[i]>80){
    grade='A';
    }
   printf("Grade:%.1f %c\n", score[i], grade);
}
return 0;
  }