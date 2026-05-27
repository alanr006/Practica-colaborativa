/*realice un programa que reciba por teclado la tasa del dolar y la fecha y genere una tabla
 de convercion para los siguientes valores: 1,2,3,4,5,10,100,1000,10000. El programa debe permitir al usuario repetior
 la ejecucion de con valores diferentes de tasa y fecha si lo desea*/
 
 
#include<iostream>

using namespace std;

int main(){
	
double tasadolar = 0;
char opcion = 0;
string fecha = "";


do{
	
	cout<<"Bienvenido al convertidor de $" << endl;
	cout<<"ingrese la tasa del $ al dia de hoy"; cin>> tasadolar;
	
	cout<<"Ingrese la fecha del dia (DD/MM/AA)"; cin>> fecha;
	cout<<" --------------------------- "<< endl;
	cout<<"tasa"<< tasadolar;
	cout << "|";
	cout<< "fecha";
	cout<< fecha; 
	cout<< endl;
	
	cout<<"|"<< "1$ = "<< ( tasadolar * 1 );
	cout<<"|" << "2$ = "<< ( tasadolar * 2 );
	cout<<"|" << "3$ = "<< ( tasadolar * 3 );
	cout<<"|" << "4$ = "<< ( tasadolar * 4 );
	cout<<"|" << "5$ = "<< ( tasadolar * 5 );
	cout<<"|" << "10$ = "<< ( tasadolar * 10 );
	cout<<"|" << "100$ = "<< ( tasadolar * 100 );
	cout<<"|" << "1000$ = "<< ( tasadolar * 1000 );
	cout<<"|" << "10000$ = "<< ( tasadolar * 10000 )<<endl;
	
	cout<<"El valor del dolar al dia de hoy es:"<< endl;
	
	cout<< "Desea continuar? s/n"; cin >> opcion;
	cout<< endl;
	
	}while (opcion == 's' || opcion == 'S');
	
	cout<<"Gracias por utiliza el convertidor a divisas"<< endl;	
	
		
	return 0;
}
