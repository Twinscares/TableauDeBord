#include <iostream>
using namespace std;
int main() {
  std::cout << "********   Menu véhicule    *********\n\n";
  std::cout << " 1 - Multimédia\n\n";
  std::cout << " 2 - Téléphone\n\n";
  std::cout << " 3 - Connexions\n\n";
  std::cout << " 4 - Personnalisation - Configuration\n\n";
  std::cout << "******************************************\n\n";

   int choix ;
  
  cout << "Quel est votre choix ?";
  cin >> choix;
  
  switch ( choix ) {

   
  case 1 :
    
    cout << "Vous avez choisi Multimédia\n"; 
    break;
      case 2 :
        
        cout << "Vous avez choisi Téléphone\n"; 
    break;
      case 3 :
        
        cout << " Vous avez choisi Connexions\n"; 
    break;
      case 4 :
        
        cout << "Vous avez choisi Personnalisation - Configuration\n";
      break;

      default:
   
        cout << "Vous n'avez pas choisi un choix valide\n";

    }
    }
  
  
  
  
  
  
  
  
  
  
  
  /* int choix :
  cout << "Quel est votre choix ?";
  cin >> choix;
  cout << "Vous avez choisi le choix " << choix << endl;
  if (choix == 1) {
    cout << "Vous avez choisi Multimédia\n";
  } else if (choix == 2) {
    cout << "Vous avez choisi Téléphone\n";
  } else if (choix == 3) {
    cout << " Vous avez choisi Connexions\n";
  }
        else if (choix == 4) {
      cout << "Vous avez choisi Personnalisation - Configuration\n";
    }
  }*/