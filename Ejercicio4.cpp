#include <iostream>
using namespace std;

void unidades(int n) // Empezamos con las unidades
{
    if(n==1) cout<<"uno"; 
    else if(n==2) cout<<"dos";
    else if(n==3) cout<<"tres";
    else if(n==4) cout<<"cuatro";
    else if(n==5) cout<<"cinco";
    else if(n==6) cout<<"seis";
    else if(n==7) cout<<"siete";
    else if(n==8) cout<<"ocho";
    else if(n==9) cout<<"nueve";
}

void especial10_19(int n) // Tenemos que usar una funcion especial para los numeros entre 10 y 19 porque no siguen el mismo patron que los demas numeros
{
    if(n==10) cout<<"diez";
    else if(n==11) cout<<"once";
    else if(n==12) cout<<"doce";
    else if(n==13) cout<<"trece";
    else if(n==14) cout<<"catorce";
    else if(n==15) cout<<"quince";
    else if(n==16) cout<<"dieciseis";
    else if(n==17) cout<<"diecisiete";
    else if(n==18) cout<<"dieciocho";
    else if(n==19) cout<<"diecinueve";
}

void decenas(int n) // Ahora vamos con las decenas 
{
    if(n==2) cout<<"veinte";
    else if(n==3) cout<<"treinta";
    else if(n==4) cout<<"cuarenta";
    else if(n==5) cout<<"cincuenta";
    else if(n==6) cout<<"sesenta";
    else if(n==7) cout<<"setenta";
    else if(n==8) cout<<"ochenta";
    else if(n==9) cout<<"noventa";
}

void centenas(int n) // Terminamos con las centenas
{
    if(n==1) cout<<"ciento"; // Este es un caso especial porque cien se usa solo cuando no hay decenas ni unidades
    else if(n==2) cout<<"doscientos";
    else if(n==3) cout<<"trescientos";
    else if(n==4) cout<<"cuatroscientos";
    else if(n==5) cout<<"quinientos";
    else if(n==6) cout<<"seiscientos";
    else if(n==7) cout<<"setecientos";
    else if(n==8) cout<<"ochocientos";
    else if(n==9) cout<<"novecientos";
}

void convertir(int n) // La funcion principal que convierte el numero ingresado 
{
    int c=n/100; // Centenas
    int d=(n/10)%10; // Decenas
    int u=n%10; // Unidades

    if(n==100) // Caso especial para cien
    {
        cout<<"cien";
        return;
    }

    if(c>0) // Si hay centenas
    {
        centenas(c);
        if(d>0 || u>0) cout<<" "; // Espacio si hay decenas o unidades
    }

    if(d==1)
    {
        especial10_19(n%100); // Llamamos a la funcion especial para 10-19
        return;
    }

    if(d>1) 
    {
        decenas(d);
        if(u>0) cout<<" y ";
    }

    if(d!=1 && u>0) // Si no es un numero entre 10 y 19 y hay unidades entonces mostramos las unidades
    {
        unidades(u);
    }
}

int main() // Ahora si usamos la funcion principal
{
    int n;
    cout<<"Ingrese un numero entre 1 y 999:"<<endl;
    cin>>n;

    if(n<1 || n>999) // Tenemos que validar el rango asi que usaremos este if
    {
        cout<<"Numero fuera de rango."<<endl;
        return 0;
    }

    convertir(n); // Por ultimo llamamos a la funcion que convierte el numero ingresado

    return 0;
}
