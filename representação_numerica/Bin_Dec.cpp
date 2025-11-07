#include <bits/stdc++.h>
using namespace std;

// mudança de base: decimal -> binário
int main(){
    int n;
    cin >> n;

    // cria uma string vazia chamada bin
    string bin = "";
    // laço que executa enquanto n é diferente de 0
    while(n){
        // adicionar o resto da div de n por 2 no final da string
        bin.push_back(n % 2 == 0 ? '0' : '1'); 
        // dividir n por 2 (deslocar bits para a direita)
        n >>= 1;
    }
    // inverter string e exibir
    reverse(bin.begin(), bin.end());
    cout << bin << endl;

    return 0;
}