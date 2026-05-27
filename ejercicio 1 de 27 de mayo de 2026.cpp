/*Una persona bajo un regimen estricto de entrenamiento quiere registrar las calorias que consume a lo largo
del dia, realice un programa que mediante un bucle muestre repetidamente un menu interactivo
con diferentes opciones de comidas y sus calorias aproximadas, el usuario debe
seleccionar una opcion introduciendo el numero correspondiente:
1.Desayuno ligero(300Kcal), 2.Desayuno pesado(600Kcal), 3.Almuerzo ligero(500Kcal)
4.Almuerzo pesado(850Kcal), 5.Cena ligera(250Kcal)
6.Cena personalizada(El programa pide al usuario la cantidad exacta de calorias),
0.Salir, el programa debe procesar la seleccion del usuario utilizando una estructura switch.
Cada vez que se eliga una comida de la 1 - 6 las calorias correspondientes deben sumarse
a un contador global. El bucle debe repetirse continuamente hasta que el usuario ingrese
el numero 0, en cada ejecucion debe mostrarse cuantas calorias se han acumulado.*/
#include<iostream>
using namespace std;

int main()
{
	
		int opcion;
		float contador=0,cenap=0;
		char repetir, repetir2;
		
		
	do{
		
		do{
			cout<<"\nBienvenido al TAL TAL TAL\nEl Menu contiene:\n1.Desayuno ligero(300Kcal)\n2.Desayuno pesado(600Kcal)\n";
		cout<<"3.Almuerzo ligero(500Kcal) \n4.Almuerzo pesado(850Kcal) \n5.Cena ligera(250Kcal) \n";
		cout<<"6.Cena personalizada(El programa pide al usuario la cantidad exacta de calorias)\n0.Salir\n";
		cin>> opcion;
			
			switch (opcion){
				
				case 1: cout<<"Haz seleccionado el Desayuno ligero que contiene 300Kcal";
				contador = contador + 300;
				break;
				
				case 2: cout<<"Haz seleccionado el Desayuno pesado que contiene 600Kcal";
				contador = contador + 600;
				break;
				
				case 3: cout<<"Haz seleccionado el Almuerzo ligero que contiene 500Kcal";
				contador = contador + 500;
				break;
				
				case 4: cout<<"Haz seleccionado el Almuerzo pesado que contiene 850Kcal";
				contador = contador + 850;
				break;
				
				case 5: cout<<"Haz seleccionado la Cena ligera que contiene 250Kcal";
				contador = contador + 250;
				break;
				
				case 6: cout<<"Haz seleccionado la Cena personalizada, cuantas calorias contiene?: ";
				cin >> cenap;
				contador = contador + cenap;
				break;
				
				case 0: cout<<"Gracias por usar este programa";
				break;
				
				default: cout<<"Opcion inexistente.";
				break;
			}
			
		}while(opcion != 0);
			cout<<"\nEl total de calorias consumidas fueron: "<< contador << endl;
			cout<<"\nDesea repetir el programa? (s/n): ";
		cin>> repetir2;
	}while(repetir2 == 's' || repetir == 'S');
		return 0;
}