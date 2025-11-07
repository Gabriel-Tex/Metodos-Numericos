#include <bits/stdc++.h>
using namespace std;

double f(double x){
    return -(exp(x))/2 + 2*cos(x);
}

double bissecao(double a, double b, double e, int maxIter){
    double Fa = f(a), Fb = f(b), intervalo_x, x, Fx;

    if(Fa * Fb > 0){
        cout << "Erro: funcao nao muda de sinal entre a e b";
        return NAN;
    }
    
    // rótulos da tabela
    cout << left;
    cout << setw(12) << "iteracao" 
        << setw(12) << "(a)"
        << setw(12) << "(Fa)"
        << setw(12) << "(b)"
        << setw(12) << "(Fb)"
        << setw(12) << "(x)"
        << setw(12) << "(Fx)" << endl;
    // tamanho do intervalo ab
    intervalo_x = abs(b-a); 

    // refinamento
    int k = 0;
    while(intervalo_x > e && k < maxIter){
        // calcula nova aproximação x
        x = (a+b)/2;
        Fx = f(x);

        // tabela
        cout << setw(10) << k
        << setw(12) << a
        << setw(12) << Fa
        << setw(12) << b
        << setw(12) << Fb
        << setw(12) << x
        << setw(12) << Fx << endl;
        cout << string(80, '-') << endl;
        
        // aperta o intervalo
        if(Fa * Fx > 0){
            a = x;
            Fa = Fx;
        }
        else{
            b = x;
            Fb = Fx;
        }
        intervalo_x = intervalo_x/2;
        ++k;
    }
    return x;
}

int main(){
    double a = 0.5, b = 1.0;
    double e = 0.0001;
    int maxIter = 20;

    cout << fixed << setprecision(4);
    cout << "Metodo da Bissecao" << endl;
    cout << "I = [" << a << ", " << b << "]" << endl;
    cout << "Erro max: " << e << endl << endl;

    double raiz = bissecao(a, b, e, maxIter);

    cout << "\nRaiz aproximada: " << raiz << endl;
    return 0;
}