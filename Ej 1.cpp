#include <iostream>
using namespace std; 

class producto{
public:
	string nombre;
	float precio; 
	int stock; 
	
	void ingresar(){
		cout<<"Ingrese el nombre del producto: ";
		getline(cin >> ws, nombre);
		cout<<"Ingrese el precio: ";
		cin>>precio; 
		cout<<"Ingrese el stock: ";
		cin>>stock; 
	}	
	void mostrar(){
		cout<<"--- DATOS ---"<<endl;
		cout<<"Producto: "<<nombre<<endl; 
		cout<<"Precio: "<<precio<<endl;
		cout<<"Stock: "<<stock<<endl;
	}
};

int main(){
	string buscar;
	producto p1, p2, p3; 
	p1.ingresar();
	p2.ingresar();
	p3.ingresar();
	
	cout<<"Ingrese el nombre del producto a buscar: ";
	getline(cin >> ws, buscar);
	if (buscar == p1.nombre){
		p1.mostrar();
	}
	else if(buscar == p2.nombre){
		p2.mostrar();
	}
	else if(buscar == p3.nombre){
		p3.mostrar();
	}
	else {
		cout<<"Producto no encontrado."<<endl;
	}
	
	return 0;
}
