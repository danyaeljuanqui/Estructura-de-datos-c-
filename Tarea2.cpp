#include <iostream>
#include <string>



int main(){
    //recorrido lineal
    int arr[4];
    arr[0] = 1;
    arr[1] = 2;
    arr[2] = 3;
    arr[3] = 4;
    for(int i = 0; i < 4; i++){
        std::cout << arr[i] << "\n";
    }
    //recorrido inverso
    for(int i = 3; i >= 0; i--){
        std::cout << arr[i] << "\n";
    }
    //insercion
    arr[4] = 5;
    std::cout << arr[4] << "\n";
    //busqueda lineal
    int buscar = 3;
    for(int i = 0; i < 5; i++){
        if(arr[i] == buscar){
            std::cout << "Elemento " << buscar << " encontrado en la posicion " << i << "\n";
        }
    }

    return 0;
}



