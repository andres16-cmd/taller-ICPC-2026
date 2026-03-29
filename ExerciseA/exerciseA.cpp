#include <bits/stdc++.h>
using namespace std;

int main () {
	// Creamos la variable para el peso de la sandia.
	int peso_sandia;
	
	cin >> peso_sandia; // Leer.
	
	// Un numero es par y distinto de 2 para que sea divisible en partes iguales
	if ((peso_sandia%2 == 0)&&(peso_sandia != 2)){
		
		cout << "YES\n"; // Imprimir.
	}else{
		cout << "NO\n";
	}
	return 0;
}