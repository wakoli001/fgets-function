#include <stdio.h>
#include <stdlib.h>

int main(){
  char fullName[30];
  //prompt user to enter his name
  printf("Enter your full names and press Enter: \n");
  //use fgets function to obtain use name
  fgets(fullName, sizeof(fullName), stdin);
  //Now let the console gret the name of the user
  printf("Good Morning %s",fullName);

  return 0;
}
