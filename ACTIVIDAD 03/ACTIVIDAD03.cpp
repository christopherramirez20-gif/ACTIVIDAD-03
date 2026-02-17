#include <iostream>
#include <vector> 

using namespace std;

int main()
{
    int N;

    cout << "Ingrese el tamano del arreglo: ";
    cin >> N;

    
    vector<int> arreglo(N);

    for (int i = 0; i < N; i++)
    {
        cout << "Ingrese el valor en la posicion " << i << ": ";
        cin >> arreglo[i];
    }

    cout << "\nValores del arreglo:\n";
    for (int i = 0; i < N; i++)
    {
        
        cout << "Posicion " << i << ": " << arreglo[i] << endl;
    }

    return 0;
}