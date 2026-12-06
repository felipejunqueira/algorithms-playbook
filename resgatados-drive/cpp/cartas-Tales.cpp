#include<iostream>
#include<vector>
using namespace std;



int main(void) {
   bool ordem;
  vector<int> cartas(5);

  for(int i = 0; i < 5; i++){
    cin >> cartas[i];
  }
  
  if(cartas[0] > cartas[1]){
      ordem = true;
      for(int i = 1; i < 4; i++){
        if(cartas[i] < cartas[i+1]){
            ordem = false;
            break;
        }
      }

      if(ordem){
        cout << "D";
      }else{
        cout << "N";
      }

  }else{
    ordem = true;
      for(int i = 1; i < 4; i++){
        if(cartas[i] > cartas[i+1]){
            ordem = false;
            break;
        }
      }

      if(ordem){
        cout << "C";
      }else{
        cout << "N";
      }
  }

 

  return 0;
}
