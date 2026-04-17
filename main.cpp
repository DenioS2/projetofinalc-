#include <iostream>
#include <string> 



int main() {
  std::string extrovertido = " ";
  std::string introvertido = " ";
  int rum;
  int rdois;
  int rtres;
  
  std::cout << "Após uma semana exaustiva, você prefere:\n1)Descansar sozinho\n2)sair com amigos\n\n\n";
  std::cin >> rum;
  std::cout << "Apos interagir com muitas pessoas, voce se sente:\n1)com energia\n2)cansado\n\n\n";
  std::cin >>rdois;
  std::cout << "voce prefere:\n1)trabalho em grupo\n2)trabalhar sozinho\n\n\n";
  std::cin >>rtres;

  if(rum==1 && rdois ==2 && rtres ==2){
    std::cout << "voce é introvertido";
  }
  else if(rum==2 && rdois ==1 && rtres == 1){
    std::cout << "voce é extrovertido";
  }
  else{
    std::cout << "voce é neutro";
  }
}
