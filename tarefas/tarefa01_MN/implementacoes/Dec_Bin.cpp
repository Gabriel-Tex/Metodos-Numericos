#include <bits/stdc++.h>
using namespace std;

// ====================== código que eu fiz ======================
int myBinDec(string bin){
    int s = 0, n = int(bin.size());

    reverse(bin.begin(), bin.end());
    for(int i=0;i<n;++i){
        s += pow(2, i) * (bin[i] == '0' ? 0 : 1);
    }
    reverse(bin.begin(), bin.end());
    return s;
}

// ====================== códigos dos slides ======================
int slidesBinDec(string bin){
    int n = 0, pot2 = 1;

    for(int i = bin.size() - 1; i>=0; --i, pot2 <<= 1){
        n += (bin[i] == '0' ? 0 : 1) * pot2;
    }
    return n;
}

int evidBinDec(string bin){
    int n = 0, tamanho = bin.size(); // acumulador

    // percorre todos os bits, exceto o último
    for (int i = 0; i < tamanho - 1; i++) {
        n = (n + (bin[i] == '1' ? 1 : 0)) * 2;
    }
    // adiciona o último bit
    n += (bin[tamanho - 1] == '1' ? 1 : 0);

    return n;
}
// mudança de base: binário -> decimal
int main(){
    string bin;
    cout << "Entre um inteiro em binario: ";
    cin >> bin;
    
    cout << "\n(myBinDec)Inteiro em decimal: " << myBinDec(bin) << endl;
    cout << "\n(slidesBinDec)Inteiro em decimal: " << slidesBinDec(bin) << endl;
    cout << "\n(evidBinDec)Inteiro em decimal: " << evidBinDec(bin) << endl;

    
    return 0;
}