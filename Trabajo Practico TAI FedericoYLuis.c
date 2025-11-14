#include <stdio.h>
#include <stdlib.h>											// Librerias que permiten nros randoms
#include <time.h>
////////////////////////
void inic_tab (al,  trn);																				// Funcion para inicializar la tabla
void inic_jg (ini, i , j, al);																			// Funcion para iniciar el juego
void imprimir (i , j);																					// Funcion para imprimir
char tabla [10][10] ;																					// Declaracion de la tabla
int num_azar (al);																						// Funcion para el nro al azar
int turn_azar (trn);																					// Funcion para turno al azar
void turno (al,trn,f,c,aux,aux2,jmp,al_x,al_y,a,b,x,y,aux3,aux4,m,n,aux5,cont,z,k,aux6,cont2,aux8);		// Funcion para poder alternar entre turnos y poder mover fichas
void val_res (al, trn);																					// Funcion para validar la victoria
int azarx (al_x);																						// Funcion para poder mover a la computadora en un lugar azar de "x"
int azary (al_y);																						// Funcion para poder mover a la computadora en un lugar azar de "y"
int val_mov (aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2);													// Funcion para poder validar los movimientos
int val_sal (z,k,c,f,aux3,aux5,x,y);																	// Funcion para poder validar los saltos
///////////////////////		
main ()
{	int i=0, j=0, al = 0, trn = 0, ini = 0, f=0, c=0,aux =0, aux2=0,aux3=0,aux4=0,aux5=0,aux6=0,aux8=0,cont=0,jmp =0, al_x =0, al_y = 0, a=0, b=0, x=0,y=0,m=0,n=0,z=0,k=0,cont2=0;   // Asignaciones de diversas variables
	inic_jg ();								// Funcion para iniciar el juego
	turno (num_azar(),turn_azar ());		// Funcion para jugar el juego
	system ("PAUSE");
	return 0;
}
////////////////////////
void inic_tab ( al,  trn)									// Determina dependiendo del nro azar si la tabla empieza con negras o blancas en posiciones distintas
{
	if (al >= 6)				//Aqui dependiendo de la aleatoriedad el usuario inica con negras o la maquina inicia con blancas
	{
	tabla [0][0]= ('B');
	tabla [0][1]= ('B');
	tabla [0][2]= ('B');
	tabla [0][3]= ('B');
	tabla [0][4]= ('B');
	tabla [0][5]= (' ');
	tabla [0][6]= (' ');
	tabla [0][7]= (' ');
	tabla [0][8]= (' ');
	tabla [0][9]= (' ');
	tabla [1][0]= ('B');
	tabla [1][1]= ('B');
	tabla [1][2]= ('B');
	tabla [1][3]= ('B');
	tabla [1][4]= (' ');
	tabla [1][5]= (' ');
	tabla [1][6]= (' ');
	tabla [1][7]= (' ');
	tabla [1][8]= (' ');
	tabla [1][9]= (' ');
	tabla [2][0]= ('B');
	tabla [2][1]= ('B');
	tabla [2][2]= ('B');
	tabla [2][3]= (' ');
	tabla [2][4]= (' ');
	tabla [2][5]= (' ');
	tabla [2][6]= (' ');
	tabla [2][7]= (' ');
	tabla [2][8]= (' ');
	tabla [2][9]= (' ');
	tabla [3][0]= ('B');
	tabla [3][1]= ('B');
	tabla [3][2]= (' ');
	tabla [3][3]= (' ');
	tabla [3][4]= (' ');
	tabla [3][5]= (' ');
	tabla [3][6]= (' ');
	tabla [3][7]= (' ');
	tabla [3][8]= (' ');
	tabla [3][9]= (' ');
	tabla [4][0]= ('B');
	tabla [4][1]= (' ');
	tabla [4][2]= (' ');
	tabla [4][3]= (' ');
	tabla [4][4]= (' ');
	tabla [4][5]= (' ');
	tabla [4][6]= (' ');
	tabla [4][7]= (' ');
	tabla [4][8]= (' ');
	tabla [4][9]= (' ');
	tabla [5][0]= (' ');
	tabla [5][1]= (' ');
	tabla [5][2]= (' ');
	tabla [5][3]= (' ');
	tabla [5][4]= (' ');
	tabla [5][5]= (' ');
	tabla [5][6]= (' ');
	tabla [5][7]= (' ');
	tabla [5][8]= (' ');
	tabla [5][9]= ('N');
	tabla [6][0]= (' ');
	tabla [6][1]= (' ');
	tabla [6][2]= (' ');
	tabla [6][3]= (' ');
	tabla [6][4]= (' ');
	tabla [6][5]= (' ');
	tabla [6][6]= (' ');
	tabla [6][7]= (' ');
	tabla [6][8]= ('N');
	tabla [6][9]= ('N');
	tabla [7][0]= (' ');
	tabla [7][1]= (' ');
	tabla [7][2]= (' ');
	tabla [7][3]= (' ');
	tabla [7][4]= (' ');
	tabla [7][5]= (' ');
	tabla [7][6]= (' ');
	tabla [7][7]= ('N');
	tabla [7][8]= ('N');
	tabla [7][9]= ('N');
	tabla [8][0]= (' ');
	tabla [8][1]= (' ');
	tabla [8][2]= (' ');
	tabla [8][3]= (' ');
	tabla [8][4]= (' ');
	tabla [8][5]= (' ');
	tabla [8][6]= ('N');
	tabla [8][7]= ('N');
	tabla [8][8]= ('N');
	tabla [8][9]= ('N');
	tabla [9][0]= (' ');
	tabla [9][1]= (' ');
	tabla [9][2]= (' ');
	tabla [9][3]= (' ');
	tabla [9][4]= (' ');
	tabla [9][5]= ('N');
	tabla [9][6]= ('N');
	tabla [9][7]= ('N');
	tabla [9][8]= ('N');
	tabla [9][9]= ('N');
	if (trn >= 25){
		printf ("El usuario inicia con Negras \n\n");
	}
	else if (trn <= 24){
		printf ("La maquina inicia con Blancas \n\n");
	}
	}
	else if (al <= 5)			//Aqui dependiendo de la aleatoriedad el usuario inica con blancas o la maquina inicia con negras
	{
	tabla [0][0]= ('N');
	tabla [0][1]= ('N');
	tabla [0][2]= ('N');
	tabla [0][3]= ('N');
	tabla [0][4]= ('N');
	tabla [0][5]= (' ');
	tabla [0][6]= (' ');
	tabla [0][7]= (' ');
	tabla [0][8]= (' ');
	tabla [0][9]= (' ');
	tabla [1][0]= ('N');
	tabla [1][1]= ('N');
	tabla [1][2]= ('N');
	tabla [1][3]= ('N');
	tabla [1][4]= (' ');
	tabla [1][5]= (' ');
	tabla [1][6]= (' ');
	tabla [1][7]= (' ');
	tabla [1][8]= (' ');
	tabla [1][9]= (' ');
	tabla [2][0]= ('N');
	tabla [2][1]= ('N');
	tabla [2][2]= ('N');
	tabla [2][3]= (' ');
	tabla [2][4]= (' ');
	tabla [2][5]= (' ');
	tabla [2][6]= (' ');
	tabla [2][7]= (' ');
	tabla [2][8]= (' ');
	tabla [2][9]= (' ');
	tabla [3][0]= ('N');
	tabla [3][1]= ('N');
	tabla [3][2]= (' ');
	tabla [3][3]= (' ');
	tabla [3][4]= (' ');
	tabla [3][5]= (' ');
	tabla [3][6]= (' ');
	tabla [3][7]= (' ');
	tabla [3][8]= (' ');
	tabla [3][9]= (' ');
	tabla [4][0]= ('N');
	tabla [4][1]= (' ');
	tabla [4][2]= (' ');
	tabla [4][3]= (' ');
	tabla [4][4]= (' ');
	tabla [4][5]= (' ');
	tabla [4][6]= (' ');
	tabla [4][7]= (' ');
	tabla [4][8]= (' ');
	tabla [4][9]= (' ');
	tabla [5][0]= (' ');
	tabla [5][1]= (' ');
	tabla [5][2]= (' ');
	tabla [5][3]= (' ');
	tabla [5][4]= (' ');
	tabla [5][5]= (' ');
	tabla [5][6]= (' ');
	tabla [5][7]= (' ');
	tabla [5][8]= (' ');
	tabla [5][9]= ('B');
	tabla [6][0]= (' ');
	tabla [6][1]= (' ');
	tabla [6][2]= (' ');
	tabla [6][3]= (' ');
	tabla [6][4]= (' ');
	tabla [6][5]= (' ');
	tabla [6][6]= (' ');
	tabla [6][7]= (' ');
	tabla [6][8]= ('B');
	tabla [6][9]= ('B');
	tabla [7][0]= (' ');
	tabla [7][1]= (' ');
	tabla [7][2]= (' ');
	tabla [7][3]= (' ');
	tabla [7][4]= (' ');
	tabla [7][5]= (' ');
	tabla [7][6]= (' ');
	tabla [7][7]= ('B');
	tabla [7][8]= ('B');
	tabla [7][9]= ('B');
	tabla [8][0]= (' ');
	tabla [8][1]= (' ');
	tabla [8][2]= (' ');
	tabla [8][3]= (' ');
	tabla [8][4]= (' ');
	tabla [8][5]= (' ');
	tabla [8][6]= ('B');
	tabla [8][7]= ('B');
	tabla [8][8]= ('B');
	tabla [8][9]= ('B');
	tabla [9][0]= (' ');
	tabla [9][1]= (' ');
	tabla [9][2]= (' ');
	tabla [9][3]= (' ');
	tabla [9][4]= (' ');
	tabla [9][5]= ('B');
	tabla [9][6]= ('B');
	tabla [9][7]= ('B');
	tabla [9][8]= ('B');
	tabla [9][9]= ('B');
	if (trn >= 25){
		printf ("El usuario inicia con Blancas \n\n");
	}
	else if (trn <= 24){
		printf ("La maquina juega con Negras \n\n");
	}
	}
}
int num_azar (al)											// Determina nro al azar
{
	srand (time(NULL));		//Se llama a la funcion de la libreria de numeros aleatorios
	al = rand()%11;			//Se obtiene un nro aleatorio de 0 a n-1
	return al;				
}
void imprimir (i , j)										// Imprime el tablero, cada que se necesita
{
	for (i=0;i<10;i++){															
		if (i == 0){
			printf ("        0   1   2   3   4   5   6   7   8   9 \n");
		}
		printf ("       ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~ ");			//Aqui la funcion imprime la tabla y los valores cada que se la llama	
		printf ("\n    ");
		for (j=0;j<10;j++){
			if (j == 0){
				printf ("%d   ", i);
			}
			printf("%c %c ", tabla[i][j], 176);
		}
	printf ("\n");
	}
}
void inic_jg (ini, i , j ,al)								// Inicializa el juego
{
	printf ("%c Bienvenido al juego  Halma  %c\n", 204, 185);
	printf ("  Si desea inicializar el juego pulse 1, si desea acabarlo pulse 2 -> ");	//Emite un mensaje de bienvenida y un pequeño interfaz de usuario
	scanf ("%d", &ini);
	srand (time(NULL));
	if (ini == 1){
		printf ("\n");
		inic_tab (num_azar(),turn_azar());		// Llama a la funcion para iniciar la tableta del juego
		imprimir (i , j);						// Llama a imprimir la tableta del juego con los valores iniciales puestos por inic_tab
	}
	else if (ini == 2){
		printf("El juego a finalizado \n");
	}
	else if (ini >= 3){
		printf ("Error de ingreso, Inicie de nuevo \n");
	}
}
int turn_azar (trn)											// Permite establecer un turno de inicio aleatorio
{
	srand (time(NULL));
	trn = rand ()%50;			//De nuevo se utiliza numeros randoms hasta n-1, para designar algun turno
	return trn;
}
void turno (al, trn, f , c, aux, aux2, jmp,al_x,al_y,a,b,x,y,aux3,aux4,m,n,aux5,cont,z,k,aux6,cont2,aux8)		// Permite el movimiento de fichas y cambio de turno
{
	f= 0,c= 0,cont2 =0,aux6=0;					// La funcion mas importante que dependiendo de donde estan las fichas, se realizan los movimientos
	if (al >= 6)
	{											// User Negras Pc blanca
	while (a < 5)
	{
		if (trn >= 25)
		{
			printf ("\n CONSEJO: Para efectuar un salto debe colocar las coordenadas de la ficha a saltar \n\n X -> Filas Y -> Columnas \n\n");
			val_res(al,trn);
			cont2 +1;
			printf ("\n EL nro de turno es: %d \n",cont2);
			while (aux6 == 0)
			{
				printf ("Seleccione la ficha que desea mover: \n");
				printf ("x = ");
				scanf ("%d",&c);		// Se pide la ficha a mover
				printf ("y = ");
				scanf ("%d",&f);
				if ((c>9) || (f>9))		// Aqui se valida que no se puede salir de la tableta
					aux6 = 0;
				else if ((c<=9) && (f<=9))	//Aqui se comprueba que esta coordenada contenga la ficha del usuario
				{
					if (tabla [c][f] == 'N')	
						aux6 = 5;
				}
			}
			x = c;
			y = f;
			cont = 0;
			while (trn >= 25)
			{
			printf ("Seleccione a donde movera esa ficha \n");
			printf ("x = ");
			scanf ("%d",&c);		// Se pide a donde se movera la ficha 
			printf ("y = ");
			scanf ("%d",&f);
			z = c;
			k = f;
			aux5 = 0;
			if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2)==5){		//Aqui se valida el movimiento de fichas
			if ((tabla [c][f] == 'N')||(tabla [c][f] == 'B'))
			{
				printf ("\n Desea hacer un salto? Si es asi pulse 1 y si no quiere pulse 2 -->  ");
				scanf ("%d", &jmp);
				aux2=0,aux=0,aux5=0,aux8=0;		//Se pide si se desea hacer un salto
				while (aux2 < 1)
					if (jmp == 1)
					{
						while (aux < 1)
						{
						if (aux8 == 2)
						{
							printf ("\n Ingrese la coordenada de la ficha a saltar (Ingrese cualquier valor para omitir) X -> ");
							scanf ("%d",&z);
							printf ("\n Ingrese la coordenada de la ficha a saltar (Ingrese cualquier valor para omitir) Y -> ");	//Esto se utiliza para las coordenadas de la ficha a saltar en el doble salto
							scanf ("%d",&k);
						}
						printf ("\n -*-Seleccione a donde saltara esa ficha -*- \n --- > Ingrese 15 en x o y, para cancelar el salto y mover la ficha \n --- > Ingrese 16 para cancelar el doble salto\n");
						printf ("x = ");
						scanf ("%d",&c);
						printf ("y = ");	//Coordenadas de la ficha que se quiere saltar
						scanf ("%d",&f);
						if (aux8==0)
						{
							if ((c==15) || (f==15))
							{
								aux=2,jmp=3;
							}
							else if ((c==16)||(f==16))
							{
								printf ("\n No es momento de doble salto \n");
								aux=2,aux2=2,trn=24;
							}
						}
						else if (aux8==2)			//En estas funciones se validan que se ingreso 15 o 16 para poder cancelar saltos
						{
							if ((c==16) || (f==16))
							{
								aux=2,aux2=2,trn=24;
							}
							else if ((c==15)||(f==15))
							{
								printf ("\n No es momento de mover fichas \n");
								aux=2,aux2=2,trn=24;
							}
						}
						if (val_sal (z,k,c,f,aux3,aux5,x,y) == 5)	// Aqui se valida el salto
						{
							if (tabla [c][f] == 'N' || tabla [c][f] == 'B')
							{
								printf ("No es valido ya se encuentra una ficha \n");
							}
							else if (tabla [c][f] == ' ')
							{
								tabla [x][y] = ' ';
								tabla [c][f] = 'N';
								imprimir();
								aux6=0,aux8=2;		// Se coloca la ficha que hizo el salto
								x=c,y=f,z=0,k=0;
							}
						}
						else if (val_sal (z,k,c,f,aux3,aux5,x,y) == 0)
						{
							if (aux8==2){
								if ((c==16)||(f==16))
								{
									printf ("\n Cancelado \n");
									aux8=0;
								}								// Se imprime si es un doble salto que este se cancela o si es un salto de que este fue invalido
							}
							else if (aux8==0)
								printf ("\n Movimiento de salto erroneo  \n");
						}
						}						
					}
					else if (jmp == 2)
					{
						printf ("No se realizara el salto \n");
						aux2 = 2;
						trn = 24;		// No se realiza el salto y se cambia de turno
						aux6=0;
					}
					else if (jmp >= 3)
					{
						printf ("\n  Se cancelara el salto \n");	// Se cancela el salto y se vuelve a mover la ficha
						aux2 = 5;
					}
			}
			if (tabla [c][f] == ' ')
			{
				tabla [x][y] = ' ';
				tabla [c][f] = 'N';
				imprimir ();
				aux6=0;
				c=0;
				f=0;		// Se asigna si la ficha hizo un mov. valido
				x=0;
				y=0;
				val_res(al,trn);
				trn = 24;	// Esto permite el cambio de turno
			}
		}
		else if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) != 5)
		{
			printf ("\n Movimiento no valido \n\n");	// Se imprime que el mov. es invalido y se vuelve a poner coordenadas
		}
	}
	}
		else if (trn <= 24) // Aqui es cuando le toca a la maquina
		{
			val_res(al,trn); //Aqui se valida el juego por si haya algun ganador
			cont2 +=1;
			printf ("\n La maquina juega con blancas -> \n");
			b=0;
			aux4=0;
			while (b<5)
				{
					al_x = azarx(al_x);
					al_y = azary(al_y);
					m = al_x;
					n = al_y;
					if (tabla [al_y][al_x] == 'B')	//Aqui se comprueba que la maquina este seleccionando su ficha
					{
						aux4=0;
						while (aux4<5)
						{
						aux5 = 10;
						al_x = azarx(al_x);
						al_y = azary(al_y);		// Aqui se permite mover la ficha
						if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) == 6) // Se verifica que a donde se quiere mover es correcto
						{
							if (tabla [al_y][al_x] == ' ')
							{
								tabla [n][m] = ' ';
								tabla [al_y][al_x] = 'B';
								printf ("\n Posicion - Nueva ficha x= %d y= %d  Posicion - Anterior x= %d y= %d \n",al_y,al_x,n,m);
								imprimir();
								val_res(al,trn);	// Se imprime la nueva posicion y cual era la posicion anterior
								trn = 25;			// y esto hace cambiar de turno
								b = 6; 
								aux4=6;
								aux5 = 0;
							}
							else if ((tabla [al_y][al_x] == 'B')||(tabla [al_y][al_x] == 'N'))
							{
								b=0;	// Si era incorrecto se realiza de nuevo
							}	
						}
						else if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) == 0)
						{
							aux5 = 10;
							cont += 1;		// Esto permite que la maquina pueda cambiar de ficha inicial por si esta no tenga posibilidad de moverse
							if (cont == 20){
								aux4 = 6;
								cont = 0;
							}
						}
					}
					}
					else if ((tabla [al_y][al_x] == ' ') || (tabla [al_y][al_x]=='N'))
					{
						b=0;
					}			
				}
			}
		}
	}
		
	if (al <= 5)		// Aqui es lo mismo que lo anterior solo que se cambian las fichas
	{											// User blanca pc negra
		while (a < 3)
		{
			if (trn >= 25)
			{
				printf ("\n CONSEJO: Para efectuar un salto debe colocar las coordenadas de la ficha a saltar \n\n X -> Filas Y -> Columnas \n\n");
				cont2 +=1;
				printf ("\n El nro de turno es: %d \n\n",cont2);
				val_res(al,trn);
				while (aux6 ==0){
					printf ("Seleccione la ficha que desea mover: \n");
					printf ("x = ");
					scanf ("%d",&c);
					printf ("y = ");
					scanf ("%d",&f);
					if ((c>9) || (f>9))
						aux6=0;
					else if ((c<=9) && (f<=9))
					{
					if (tabla [c][f] == 'B')
						aux6 = 5;
					}
				}
				x = c;
				y = f;
				cont = 0;
				while (trn >= 25)
				{
				printf ("Seleccione a donde movera esa ficha \n");
				printf ("x = ");
				scanf ("%d",&c);
				printf ("y = ");
				scanf ("%d",&f);
				z = c;
				k = f;
				aux5 = 0;
				if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2)==5)
				{
				if ((tabla [c][f] == 'B')||(tabla [c][f] == 'N'))
				{
					printf ("\n Desea hacer un salto? Si es asi pulse 1 y si no quiere pulse 2 -->  ");
					scanf ("%d", &jmp);
					aux2 =0,aux=0,aux5 = 0;
					while (aux2 < 1)
						if (jmp == 1)
						{
							while (aux < 1)
							{
							if (aux8 == 2)
							{
								printf ("\n Ingrese la coordenada de la ficha a saltar (Ingrese cualquier valor para omitir) X -> ");
								scanf ("%d",&z);
								printf ("\n Ingrese la coordenada de la ficha a saltar (Ingrese cualquier valor para omitir) Y -> ");
								scanf ("%d",&k);
							}
							printf ("\n -*-Seleccione a donde saltara esa ficha -*- \n --- > Ingrese 15 en x o y, para cancelar el salto y mover la ficha \n --- > Ingrese 16 para cancelar el doble salto\n");
							printf ("x = ");
							scanf ("%d",&c);
							printf ("y = ");
							scanf ("%d",&f);
							if (aux8==0)
							{
								if ((c==15) || (f==15))
								{
									aux=2,jmp=3;
								}
								else if ((c==16)||(f==16))
								{
									printf ("\n No es momento de doble salto \n");
									aux=2,aux2=2,trn=24;
								}
							}
							else if (aux8==2)
							{
								if ((c==16) || (f==16))
								{
									aux=2,aux2=2,trn=24;
								}
								else if ((c==15)||(f==15))
								{
									printf ("\n No es momento de mover fichas \n");
									aux=2,aux2=2,trn=24;
								}
							}
							if (val_sal (z,k,c,f,aux3,aux5,x,y) == 5)
							{
								if (tabla [c][f] == 'N' || tabla [c][f] == 'B')
								{
									printf ("No es valido ya se encuentra una ficha \n");
								}
								else if (tabla [c][f] == ' ')
								{
									tabla [x][y] = ' ';
									tabla [c][f] = 'B';
									imprimir();
									aux6=0,aux8=2;
									x=c,y=f,z=0,k=0;
								}
							}
							else if (val_sal (z,k,c,f,aux3,aux5,x,y) == 0)
							{
								if (aux8==2){
									if ((c==16)||(f==16))
									{
										printf ("\n Cancelado \n");
										aux8=0;
									}
								}
								else if (aux8==0)
									printf ("\n Movimiento de salto erroneo  \n");
							}	
							}						
						}
						else if (jmp == 2)
						{
							printf ("No se realizara el salto \n");
							aux2 = 2;
							trn = 24;
							aux6=0;
						}
						else if (jmp >= 3)
						{
							printf ("\n Se cancela el salto \n");
							aux2 = 2;
						}
				}
				if (tabla [c][f] == ' ')
				{
					tabla [x][y] = ' ';
					tabla [c][f] = 'B';
					imprimir ();
					aux6=0;
					val_res(al,trn);
					trn = 24;
				}
			}
			else if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) != 5)
		{
			printf ("\n Movimiento no valido \n\n");
		}
	}
	}
		else if (trn <= 24)
		{
				val_res(al,trn);
				cont2 +=1;
				printf ("\n La maquina juega con negras -> \n");
				b=1;
				aux4=1;
				while (b<5)
				{
					val_res(al,trn);
					al_x = azarx(al_x);
					al_y = azary(al_y);
					m = al_x;
					n = al_y;
					if (tabla [al_y][al_x] == 'N')
					{
						aux4=0;
						while (aux4<=5)
						{
						aux5 = 10;
						al_x = azarx(al_x);
						al_y = azary(al_y);
						if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) == 6)
						{
							if (tabla [al_y][al_x] == ' ')
							{
								tabla [n][m] = ' ';
								tabla [al_y][al_x] = 'N';
								printf ("\n Posicion - Nueva ficha x= %d y= %d  Posicion - Anterior x= %d y= %d \n",al_y,al_x,n,m);
								imprimir();
								val_res(al,trn);
								trn = 25;
								aux4 = 6; 
								b = 6;
								aux5 = 0;
							}
							else if ((tabla [al_y][al_x] == 'B')||(tabla [al_y][al_x] == 'N'))
							{
								b=0,aux4=0;
							}
						}
						else if (val_mov(aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2) == 0)
						{
							aux5 = 10;
							cont += 1;
							if (cont == 20){
								aux4 = 6;
								cont = 0;
							}
						}
					}
					}
					else if ((tabla [al_y][al_x] == ' ') || (tabla [al_y][al_x]=='B'))
					{
						b=0;
					}			
				}
			}
		}
	}
}
int azarx (al_x)															// Nro azar de "X" hasta 9
{
	al_x = rand()%10;	// Funcion para nro. aleatorios
	return al_x;
}
int azary (al_y)															// Nro azar de "y" hasta 9
{
	al_y = rand()%10; // Funcion para nro. aleatorios
	return al_y;
}
void val_res (al, trn)														// Verifica posiciones de la tabla para validar la victoria
{
	if (al >= 6)							// User Negra PC Blanca		
	{
			if ((tabla[0][0]=='N')&&
				(tabla[0][1]=='N')&&
				(tabla[0][2]=='N')&&
				(tabla[0][3]=='N')&&
				(tabla[0][4]=='N')&&
				(tabla[1][0]=='N')&&
				(tabla[1][1]=='N')&&
				(tabla[1][2]=='N')&&
				(tabla[1][3]=='N')&&	// Se verifica las posiciones de las fichas
				(tabla[2][0]=='N')&&
				(tabla[2][1]=='N')&&
				(tabla[2][2]=='N')&&
				(tabla[3][0]=='N')&&
				(tabla[3][1]=='N')&&
				(tabla[4][0]=='N'))
			{
				printf ("   %c \t\t\t\t            %c\n",201,187);
				printf ("    El Ganador de esta partida es el USUARIO \n   %c \t\t\t\t            %c\n",200,188);	
				system ("PAUSE");
			}
			else if ((tabla[5][9]=='B')&&
				(tabla[6][9]=='B')&&
				(tabla[7][9]=='B')&&
				(tabla[8][9]=='B')&&
				(tabla[9][9]=='B')&&
				(tabla[6][8]=='B')&&
				(tabla[7][8]=='B')&&
				(tabla[8][8]=='B')&&
				(tabla[9][8]=='B')&&	// Verificar posiciones
				(tabla[7][7]=='B')&&
				(tabla[8][7]=='B')&&
				(tabla[9][7]=='B')&&
				(tabla[8][6]=='B')&&
				(tabla[9][6]=='B')&&
				(tabla[9][5]=='B'))											// Se da un ganador dependiendo de donde esten las fichas 
			{
				printf ("   %c \t\t\t\t                %c\n",201,187);
				printf ("    El Ganador de esta partida es la COMPUTADORA \n   %c \t\t\t\t                %c\n",200,188);
				system ("PAUSE");
			}	
		
	}				// Aqui es lo mismo solo que con fichas de otro color
	if (al <= 5)						// User Blanca PC Negra
	{
		if ((tabla[0][0]=='B')&&
				(tabla[0][1]=='B')&&
				(tabla[0][2]=='B')&&
				(tabla[0][3]=='B')&&
				(tabla[0][4]=='B')&&
				(tabla[1][0]=='B')&&
				(tabla[1][1]=='B')&&
				(tabla[1][2]=='B')&&
				(tabla[1][3]=='B')&&
				(tabla[2][0]=='B')&&
				(tabla[2][1]=='B')&&
				(tabla[2][2]=='B')&&
				(tabla[3][0]=='B')&&
				(tabla[3][1]=='B')&&
				(tabla[4][0]=='B'))
			{
				printf ("   %c \t\t\t\t            %c\n",201,187);
				printf ("    El Ganador de esta partida es el USUARIO \n   %c \t\t\t\t            %c\n",200,188);
				system ("PAUSE");
			}
			else if ((tabla[5][9]=='N')&&
				(tabla[6][9]=='N')&&
				(tabla[7][9]=='N')&&
				(tabla[8][9]=='N')&&
				(tabla[9][9]=='N')&&
				(tabla[6][8]=='N')&&
				(tabla[7][8]=='N')&&
				(tabla[8][8]=='N')&&
				(tabla[9][8]=='N')&&
				(tabla[7][7]=='N')&&
				(tabla[8][7]=='N')&&
				(tabla[9][7]=='N')&&
				(tabla[8][6]=='N')&&
				(tabla[9][6]=='N')&&
				(tabla[9][5]=='N'))
			{
				printf ("   %c \t\t\t\t                %c\n",201,187);
				printf ("    El Ganador de esta partida es la COMPUTADORA \n   %c \t\t\t\t                %c\n",200,188);
				system ("PAUSE");
			}	
	}
}
int val_mov (aux5,c,f,x,y,aux3,al_x,al_y,m,n,cont2)								// Verifica el correcto o erroneo movimiento de fichas
{
	
	aux3 = 0;
	
	if (aux5==0)		// Si es 0 se verifica los mov. del usuario
	{
	if ((f == (y-1)) || 
		(f == (y+1)) || 
		(f == (y) ))
		aux3 += 3;		// Aqui se van verificando, como ya se explico en el word. Que el mov. solo puede ser en cuadricula
	if ((c == x) || 
		(c == (x+1)) ||
		(c == (x-1)))
		aux3 += 2;
	if ((c == y)&&(f == x))
		aux3 = 0;
	}
	else if (aux5 == 10)	// Si es 10 se verifica el mov de la maquina
	{
	if ((al_x == m) || 
		(al_x ==(m+1)))
		aux3 += 3;
	if (cont2 > 150)
	{
		if (al_x ==(m-1))
			aux3 += 3;
		if (al_y ==(n-1))
			aux3 +=3;
	}		
	if ((al_y == n) || 
		(al_y == (n+1)))
		aux3 += 3;
	if ((al_x == m)&&(al_y == n))
		aux3 = 0;
	}
					// Returna un valor si es valido o no
	return aux3;
}
int val_sal (z,k,c,f,aux3,aux5,x,y)											// Verifica que los saltos son validos 
{
	aux3 = 0;
	if (aux5==0)
	{
		if (x == (z+1))
			{
				if (y == (k-1))
				{
					if ( c == (z-1))
					{
						if (f == (k+1))
							aux3 = 5;
					}
				}
				else if (y == (k+1))
				{	
					if (c==(z-1))			// Mismo sistema que en val_mov, solo que se solicita una coordenada mas... Esto esta explicado en el word
					{
					
						if (f == (k-1))
							aux3 = 5;
					}
				}
				else if (y == k)
				{
					if (c == (z-1))
					{
						if (f == k)
							aux3 = 5;
					}
				}
			}
			if (x==z)
			{
				if (c==z)
				{
					if (f==(k-1))
						aux3=5;
					else if (f==(k+1))
						aux3=5;
				}
				else if (c!=z)
					aux3=0;
			}
			else if (x==(z-1))
				aux3=0;
	}
	return aux3;		// Returna valor si el salto es valido o no
}

