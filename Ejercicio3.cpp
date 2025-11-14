#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

float disc(float a, float b, float c) // Funcion para calcular el discriminante
{
    return (b*b)-(4*a*c); // Formula del discriminante para las ecuaciones cuadraticas
}

void resolver(float a, float b, float c) // Funcion para resolver la ecuacion cuadratica
{
    float d=disc(a,b,c); // Usaremos la funcion del discriminante para obtener su valor

    if(d>0)
    {
        float x1=(-b+sqrt(d))/(2*a); // Calculamos la primera solucion real
        float x2=(-b-sqrt(d))/(2*a); // Calculamos la segunda solucion real

        cout<<"Dos soluciones reales y distintas:"<<endl;
        cout<<"x1 = "<<fixed<<setprecision(2)<<x1<<endl;
        cout<<"x2 = "<<fixed<<setprecision(2)<<x2<<endl;
    }
    else if(d==0) // Si el discriminante es cero entonces hay una solucion real doble
    {
        float x=-b/(2*a); // Para la solucion real doble

        cout<<"Una solucion real doble:"<<endl;
        cout<<"x = "<<fixed<<setprecision(2)<<x<<endl;
    }
    else // Si el discriminante es negativo entonces hay soluciones complejas
    {
        float r=-b/(2*a); // Parte real
        float i=sqrt(-d)/(2*a); // Parte imaginaria

        cout<<"Dos soluciones complejas:"<<endl;
        cout<<"x1 = "<<fixed<<setprecision(2)<<r<<" + "<<i<<"i"<<endl; // Fixed y setprecision para mostrar dos decimales ya que es float
        cout<<"x2 = "<<fixed<<setprecision(2)<<r<<" - "<<i<<"i"<<endl;
    }
}

int main() // Funcion principal, la que ejecuta el programa
{
    float a, b, c; // Coeficientes de la ecuacion cuadratica

    cout<<"Ingrese los valores de a, b y c:"<<endl; // Pedimos los coeficientes de la ecuacion cuadratica
    cin>>a>>b>>c; // Leemos los valores ingresados

    resolver(a,b,c); // Llamamos a la funcion que resuelve la ecuacion cuadratica para mostrar los resultados

    return 0;
}

// Ingreso todos esos comentarios para que sea mas facil entender el codigo, hay muchas partes que pueden ser confusas sin la explicacion
// Si tengo que cambiar algo, es mas facil tenerlo ya definido de esa manera
