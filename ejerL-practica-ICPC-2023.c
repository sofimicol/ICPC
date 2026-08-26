#include <stdio.h>
int main(){
  int golesPartido1A,golesPartido1P. golesPartido2A, golesPartido2P;
  scanf("%d" "%d", golesPartido1A, golesPartido1P);
  totalGolesA=golesPartido1A+golesPartido2A;
  totalGolesP=golesPartido1P+golesPartido2P;
  if(totalGolesA<totalGolesP){
    printf("P");
  }
  else{
    if(totalGolesA>totalGolesP){
      printf("A");
    }
    else{
      printf("D");
    }
  }
  return 0;
}
