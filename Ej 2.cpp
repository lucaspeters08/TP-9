#include <iostream>
#include <vector>
using namespace std; 

class alumno{
	public:
		string nombre;
		int edad; 
		float promedio; 
		
	void registrar(){
		cout<<"Ingrese nombre del alumno: ";
		getline(cin >> ws, nombre);
		cout<<"Ingrese la edad: ";
		cin>>edad; 
		cout<<"Ingrese el promedio: ";
		cin>>promedio; 
	}
	void mostrar(){
		cout<<"Nombre: "<<nombre<<endl;
		cout<<"Edad: "<<edad<<endl;
		cout<<"Promedio: "<<promedio<<endl; 
	}
};

void cargarAlumnos(vector<alumno> & v){
	alumno aux;
	char rta; 
	
	do{
		aux.registrar();
		v.push_back(aux);
		cout<<"Desea cargar otro alumno?(s/n)"<<endl;
		cin>>rta;
	}while(rta == 's' || rta == 'S');
}

int main(){
	vector<alumno> nuevoAlumno;
	
	cargarAlumnos(nuevoAlumno);
	
	cout<<"Alumnos registrados: "<<endl;
	
	for(int i=0; i<nuevoAlumno.size(); i++){
		cout<<"Alumno "<<i+1<<": ";
		nuevoAlumno[i].mostrar();
		cout<<endl;
	}
}
