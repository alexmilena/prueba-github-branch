#include <iostream>

using namespace std;



//----------------------------------------- Modulo hay_espacio --------------------------------------------------

/**
 * @brief modulo que devuelve booleano de si hay espacio en un vector
 * @pre v[DIM]
 * @param v[] (E)
 * @param DIM (E)
 */
bool hay_espacio_char(const char v[], const int DIM){
    
    int numero_caracteres = 0;
    bool hay_espacio = false;

    for(int i = 0; v[i] != '\0'; i++){
        numero_caracteres++;
    }

    if (numero_caracteres > DIM) {
        hay_espacio = false;
    } else {
        hay_espacio = true;
    }

    return hay_espacio;
}

//----------------------------------------- Modulo hay_espacio --------------------------------------------------





//-----------------------------------------Modulo imprime vector_char------------------------


/**
 * @brief Módulo que imprime el documento en su estado actual
 * @pre 0 <= util_v_documento < DIM_V_DOCUMENTO
 * @pre el tipo del verctor debe de ser tipo cadena de char
 * @param v_documento (E)
 */
void imprime_vector_char(const char v[]){
    int i = 0;

    while(v[i] != '\0'){
        cout << v[i];
        i++;
    }
}

//-----------------------------------------Modulo imprime vecto_charr------------------------





//-----------------------------------------Modulo imprime vector------------------------


/**
 * @brief Módulo que imprime el documento en su estado actual
 * @pre 0 <= util_v_documento < DIM_V_DOCUMENTO
 * @pre el tipo del verctor no debe de ser tipo cadena de char
 * @param v_documento (E)
 * @param util_v (E)
 */
void imprime_vector(const int v[], const int util_v){

    for(int i = 0; i < util_v; i++){
        cout << " " << v[i];
    }
}

//-----------------------------------------Modulo imprime vecto------------------------





//-----------------------------------------Modulo imprime vector char------------------------

/*
+-------------------------+
|      Modulo Backend     |
+-------------------------+
*/
/**
 * @brief modulo que cuenta una cadena
 * @param v_cadena[] (E)
 * @return tamanio de la cadena
 */
int contar_cadena_char(const char v_cadena[]){

    int tamanio = 0;
    int i = 0;

    while (v_cadena[i] != '\0'){
        i++;
    }

    tamanio = i;
    return tamanio;
}

//-----------------------------------------Modulo imprime vector char------------------------






/*
+-------------------------+
|      Modulo Backend     |
+-------------------------+
*/
//----------------------------------------- Modulo ivertir_cadena_char --------------------------------------------------

/**
 * @brief modulo que invierte la cadena de entrada por una nueva en una variable local
 * @pre DIM_V_CADENA <= DIM_V_CADENA_LOCAL
 * @pre tamanio_v_cadena < DIM_V_CADENA
 * @param v_cadena[] (E)
 * @param DIM_V_CADENA (E)
 * @param tamanio_v_cadena
 * @param DIM_V_CADENA_LOCAL (E/S)
 * @param v_cadena_local (E/S)
 * @post lo que haya en la cadena local sera sobrescrito
 */
void invertir_cadena_char(const char v_cadena[], char v_cadena_local[]){

    int tamanio_v_cadena = contar_cadena_char(v_cadena);
    int i = tamanio_v_cadena - 1;
    int j = 0;

    v_cadena_local[tamanio_v_cadena] = '\0';

    while(i >= 0){
        v_cadena_local[j] = v_cadena[i];
        j++;
        i--;
    }
}

//----------------------------------------- Modulo ivertir_cadena_char --------------------------------------------------




//------------------------------------------------------------MI PROPIA LIBRERIA=============================================================================================================

//--------------------------Modulos backend

/*
+-----------------------------+
|      Modulo Controlador     |
+-----------------------------+
*/

/*
+---------------------------+
|      Modulo Frontend      |
+---------------------------+
*/

/*
+-------------------------+
|      Modulo Backend     |
+-------------------------+
*/

//----------------------------------------- Modulo ___ --------------------------------------------------

int main () {

    return 0;
}