#include <iostream>
using namespace std;

void desglosar(int ct, int &d1, int &m50, int &m25, int &m10, int &m5, int &m1) // Aqui hacemos el desglose de las monedas
{
    d1=ct/100; // Calculamos uno a uno los valores
    ct%=100;

    m50=ct/50;
    ct%=50;

    m25=ct/25;
    ct%=25;

    m10=ct/10;
    ct%=10;

    m5=ct/5;
    ct%=5;

    m1=ct;
}

int main() // Funcion principal que ejecuta el programa
{
    float val; // Variable que va a almacenar el valor ingresado por el usuario
    cout<<"Ingrese la cantidad en dolares:"<<endl;
    cin>>val;

    int ct=val*100; // Conversion 

    int d1, m50, m25, m10, m5, m1; //Ahora estas son las variables del desglose

    desglosar(ct, d1, m50, m25, m10, m5, m1); // Con esta funcion llamamos al desglose

    cout<<endl;
    cout<<"Desglose en monedas:"<<endl;
    cout<<"1 dolar: "<<d1<<endl;
    cout<<"50 centavos: "<<m50<<endl;
    cout<<"25 centavos: "<<m25<<endl;
    cout<<"10 centavos: "<<m10<<endl;
    cout<<"5 centavos: "<<m5<<endl;
    cout<<"1 centavo: "<<m1<<endl;
    
    // Mostramos el resultado final segun lo calculado por la funcion 

    return 0;
}
