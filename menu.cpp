#include <iostream>

using namespace std;
 
    int main(){
        cout << "Bienvenido a nuestro restaurante" << endl;
        cout << "digite su nombre por favor" << endl;
        string nombre;
        cin >> nombre;
        cout << "Hola " << nombre << " este es nuestro menu" << endl;
        cout << ". MENU PRINCIPAL" << endl;
        cout << "1. Entradas" << endl;
        cout << "2. Platos Fuertes" << endl;
        cout << "3. Postres" << endl;
        cout << "4. Bebidas" << endl;
        int opcion;
        //cout << "Digite el numero de la opcion que desea elegir" << endl;
        cin >> opcion;
        switch(opcion){
            case 1:
                cout << "1. Entradas" << endl;
                cout << "a. pan con ajo. $3.50" << endl;
                cout << "b. bruschetta. $4.50" << endl;
                cout << "c. ensalada caprese. $5.00" << endl;
                int opcion;
                cin >> opcion;
                cout << "desea ordenar algo mas?" << endl;
                cout << "1. si" << endl;
                cout << "2. no" << endl;          
                cin >> opcion;
                switch(opcion){
                    case 1:
                        cout << "1. Entradas" << endl;
                        cout << "2. Platos Fuertes" << endl;
                        cout << "3. Postres" << endl;
                        cout << "4. Bebidas" << endl;
                         cin >> opcion;
                         break;
                        cout << "2. Platos Fuertes" << endl;
                         break;
                         cin >> opcion;
                
                
                break;
            case 2:
                cout << "2. Platos Fuertes" << endl;
                cout << "a. spaghetti bolenessa. $9.00" << endl;
                cout << "b. lasagna carne. $10.00" << endl;
                cout << "c. pizza margarita. $12.00" << endl;
                cout << "d. Rissoto $13.00" << endl;
                cout << "e. pasta alfredo $10.00" << endl;     
                    cin >> opcion;
                cout << "desea ordenar algo mas?" << endl;
                cout << "1. si" << endl;
                cout << "2. no" << endl;
                int opcion2;
                cin >> opcion2;
                switch(opcion2){
                    case 1:
                        cout << "1. Entradas" << endl;
                        cout << "2. Platos Fuertes" << endl;
                        cout << "3. Postres" << endl;
                        cout << "4. Bebidas" << endl;
                         cin >> opcion;
                         break;
                         cin >> opcion;
                        cout << "2. Platos Fuertes" << endl;
                         break;
                         cin >> opcion;
                }
            case 3:
                cout << "3. Postres" << endl;
                cout << "a. Gelatto. $6.00" << endl;
                cout << "b. Tiramisu. $6.00" << endl;
                cout << "c. Cannoli. $4.00" << endl;
                int opcion3;
                cin >> opcion3;
                break;
            case 4:
                cout << "4. Bebidas" << endl;
                break;
            default:
                cout << "Opcion no valida" << endl;
        }

    }

    
        return 0;
}