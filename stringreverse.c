#include <stdio.h>
int main(){
  char greet[6] = "Hello"; 
  printf("%s\n", greet);


  greet[0] = 'o';
  greet[1] = 'l';
  greet[2] = 'l';
  greet[3] = 'e';
  greet[4] = 'h';
  greet[5] = '\0';
  

  printf("%s", greet);

}


