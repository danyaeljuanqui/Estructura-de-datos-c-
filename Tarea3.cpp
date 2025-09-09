#include <iostream>
#include <string>

int main(){
    //matriz 3x3
    int matriz[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    //recorrido fila por fila
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            std::cout << matriz[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n"; 
    //recorrido columna por columna
    for(int j = 0; j < 3; j++){
        for(int i = 0; i < 3; i++){ 
            std::cout << matriz[i][j] << " ";
        }
        std::cout << "\n";
    }
    std::cout << "\n";


