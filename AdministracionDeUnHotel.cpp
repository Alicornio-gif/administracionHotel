#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <regex>
#include <cctype>
#include <limits>
#include "nlohmann/json.hpp"
using json = nlohmann::json;

using namespace std;


//clase usuario


class Usuario {
private:
    string idUsr;
    string nombre;
    string apellido;
    string correo;
    string contrasena;
public:
    Usuario() {
        idUsr = "Sin datos";
        nombre = "Sin datos";
        apellido = "Sin datos";
        correo = "Sin datos";
        contrasena = "Sin datos";

    }
    Usuario(string _idUsr, string _nombre, string _apellido, string _correo, string _contrasena) {
        idUsr = _idUsr;
        nombre = _nombre;
        apellido = _apellido;
        correo = _correo;
        contrasena = _contrasena;


    }
    string getIdusr() {
        return idUsr;
    }
    string getNombre() {
        return nombre;
    }
    string getApellido() {
        return apellido;
    }
    string getCorreo() {
        return correo;
    }
    string getContrasena() {
        return contrasena;
    }
    void verDatos() {
        cout << "\nID:" << idUsr;
        cout << "\nNombre de Usuario: " << nombre;
        cout << "\nCorreo: " << correo;
       
    }
   /* json toJson() {
        return json{
            { "idUsr", idUsr },
            { " nombre", nombre },
            { "apellido", apellido },
            { "correo", correo },
            { "contrasena", contrasena }


        };
    }*/
};
class Cliente {
private:
    int CI;
    string nombreCompleto;
    string correo;
    string contrasena;

public:
    Cliente(){
        CI = 0;
        nombreCompleto = "sin datos";
        correo = "sin datos";
        contrasena = "sin datos";
    }
    Cliente(int _CI, string _nombreCompleto, string _correo, string _contrasena ) {
        CI = _CI;
        nombreCompleto = _nombreCompleto;
        correo = _correo;
        contrasena = _contrasena;

        }
    int getCI() {
        return CI;
    }
    string getNombreCompleto() {
        return nombreCompleto;
    }
    string getCorreo() {
        return correo;
    }
    /*json toJson() {
        return json(
            { "CI", CI },
            { "nombreCompleto",nombreCompleto },
            { "correo", correo },
            { "contrasena", contrasena }
        );
    }*/
    
};
bool validarCI(int ci) {
    return ci >= 100000 && ci <= 9999999;
}
bool validarNombreCompleto(string texto) {
    regex patronTexto(R"(^[A-Za-z](?:[A-Za-z -]{0,48}[A-Za-z])?$)");
    return regex_match(texto, patronTexto);
}
bool validarCorreo(string correo) {

    regex patronCorreo(R"(^[A-Za-z0-9._%+-]+@[A-Za-z0-9.-]+\.[A-Za-z]{2,}$)");

    return regex_match(correo, patronCorreo);
}
bool validarContrasena(string password) {

    regex patronPasswd(R"(^\S{8,64}$)");

    if (!regex_match(password, patronPasswd)) {
        return false;
    }

    bool tieneMayuscula = false;
    bool tieneMinuscula = false;
    bool tieneDigito = false;

    for (int i = 0; i < password.length(); i++) {

        if (isupper((unsigned char)password[i])) {
            tieneMayuscula = true;
        }

        if (islower((unsigned char)password[i])) {
            tieneMinuscula = true;
        }

        if (isdigit((unsigned char)password[i])) {
            tieneDigito = true;
        }
    }

    if (tieneMayuscula && tieneMinuscula && tieneDigito) {
        return true;
    }

    return false;
}


// CLASE HABITACION

class Habitacion {

private:

    int nroHabitacion;
    string tipoHabitacion;
    double precioHabitacion;
    int capacidadHabitacion;
    bool estado = false;

public:

 

    Habitacion() {
        nroHabitacion = 0;
        tipoHabitacion = "Sin datos";
        precioHabitacion = 0.0;
        capacidadHabitacion = 0;
        estado = false;
    }


    Habitacion(int _nroHabitacion, string _tipoHabitacion,
        double _precioHabitacion, int _capacidadHabitacion,
        bool _estado) {

        nroHabitacion = _nroHabitacion;
        tipoHabitacion = _tipoHabitacion;
        precioHabitacion = _precioHabitacion;
        capacidadHabitacion = _capacidadHabitacion;
        estado = _estado;
    }

    // GETTERS

    int getNroHabitacion() {
        return nroHabitacion;
    }

    string getTipoHabitacion() {
        return tipoHabitacion;
    }

    double getPrecioHabitacion() {
        return precioHabitacion;
    }

    int getCapacidadHabitacion() {
        return capacidadHabitacion;
    }

    bool getEstadoHabitacion() {
        return estado;
    }

    

    void setEstadoHabitacion(bool _estado) {
        estado = _estado;
    }

   

    /*json toJson() {
        return json{
            { "nroHabitacion", nroHabitacion },
            { "tipoHabitacion", tipoHabitacion },
            { "precioHabitacion", precioHabitacion },
            { "capacidadHabitacion", capacidadHabitacion },
            { "estadoHabitacion", estado }
        };
    }*/

};



// CLASE RESERVA

class Reserva {

private:
    string idUsr;
    int nroHabitacion;
public:
    Reserva() {
        idUsr = " sin datos";
        nroHabitacion = 0;
    }

    Reserva(string _idUsr, int _nroHabitacion) {
        idUsr = _idUsr;
        nroHabitacion = _nroHabitacion;
    }
    string getIdUsr() {
        return idUsr;
    }

    int getNroHabitacion() {
        return nroHabitacion;
    }

    json toJson() {
        return json{
            { "idUsr", idUsr },
            { "nroHabitacion", nroHabitacion }
            
        };
    }


};

//clase de registro

class Registro {

private:
    string idRegistro;
    string idUsuario;

public:

    Registro() {
        idRegistro = "Sin datos";
        idUsuario = "Sin datos";
    }

    Registro(string id, string usuario) {
        idRegistro = id;
        idUsuario = usuario;
    }

    string getIdRegistro() {
        return idRegistro;
    }

    string getIdUsuario() {
        return idUsuario;
    }

   /* json toJson() {
        return json{
            { "idRegistro", idRegistro },
            { "idUsuario", idUsuario }
        };
    }*/
};

vector<Usuario> usuarios;
vector<Cliente> clientes;
vector<Reserva> reservas;
vector<Registro> registros;
const int totalHabitacion = 15;
vector<Habitacion> habitaciones = {

    Habitacion(101, "Simple", 150.00, 1, false),
    Habitacion(102, "Simple", 150.00, 1, true),
    Habitacion(103, "Simple", 150.00, 1, false),
    Habitacion(104, "Doble", 250.00, 2, false),
    Habitacion(105, "Doble", 250.00, 2, true),
    Habitacion(106, "Doble", 250.00, 2, false),
    Habitacion(107, "Doble", 250.00, 2, false),
    Habitacion(108, "Doble", 250.00, 2, false),
    Habitacion(109, "Suite", 450.00, 3, false),
    Habitacion(110, "Suite", 450.00, 3, false),
    Habitacion(111, "Suite", 450.00, 3, false),
    Habitacion(112, "Simple", 150.00, 1, false),
    Habitacion(113, "Doble", 250.00, 2, false),
    Habitacion(114, "Suite", 450.00, 3, false),
    Habitacion(115, "Doble", 250.00, 2, false)
};
//login 
void login() {
    cout << "\============LOGIN==============";
    string correo;
    string contrasena;
    int opcion;
}
void singUp() {
    string id, nombre, apellido, correo, contrasena;
    cout << "========== REGISTRO DE USUARIO =============";
    cout << "\nIngrese ID: ";
    cin >> id;
    cin.ignore();
    cout << "\nIngrese Nombre: ";
    getline(cin, nombre);
    cout << "\nIngrese apellidos: ";
    getline(cin,apellido);
    cout << "\nIngrese Correo: ";
    getline(cin, correo);
    cout << "\nOngrese COrasena: ";
    cin >> contrasena;
    Usuario nuevo(id, nombre, apellido, correo, contrasena);
    
    usuarios.push_back(nuevo);
    cout << "\nUsuario registrado correctamente";
}
void RegistrarHabitacion() {
    int nroHabitacion;
    string tipoHabitacion;
    double precio;
    int capacidad;
    cout << "\n ==================REGISTRO DE HABITACION============";
    cout << "\nIngrese nro de Habitacion :";
    cin >> nroHabitacion;
 
    cout << "Ingrese tipo de Habitacion (Simple, Doble o Suite): ";
    cin >> tipoHabitacion;

    if (tipoHabitacion == "Simple") {
        precio = 150.0;
        capacidad = 1;
    }
    else if (tipoHabitacion == "Doble") {
        precio = 250.0;
        capacidad = 2;
    }
    else if (tipoHabitacion == "Suite") {
        precio = 450.0;
        capacidad = 3;
    }
    else {
        cout << "\nOpcion incorrecta.\n";
        return;
    }
    Habitacion nueva(nroHabitacion, tipoHabitacion, precio, capacidad, false);
    habitaciones.push_back(nueva);
    cout << "\nHabitacion agragada correctamente";
        
    
}
void RegistrarReserva() {
    int CI;
    int nroHabitacion;
    bool UsrEncontrado=false;
    bool habitacionEncontrada=false;
    cout << " \n ==================REGISTRO RESERVA==========";
    cout << "\nIngrese CI de Usuaito : ";
    cin >> CI;
    for (int i = 0; i < clientes.size(); i++) {
        if (clientes[i].getCI() == CI) {
            UsrEncontrado = true;
        }
        else {
            if (UsrEncontrado == false) {
                cout << "\nUsuario no Registrado";
            }
        }
    }
    
        cout << "\nIngrese nro de Habitacion : ";
        cin >> nroHabitacion;

    
    for (int i = 0; i < habitaciones.size(); i++) {
        if (habitaciones[i].getNroHabitacion() == nroHabitacion) {
            habitacionEncontrada = true;
        }
        else {
            if (habitaciones[i].getEstadoHabitacion() == false) {
                Reserva nueva(to_string(CI), nroHabitacion);
                reservas.push_back(nueva);
                habitaciones[i].setEstadoHabitacion(true);
                

                cout << "\nReserva registrada correctamente.";
                cout << "\nHabitacion: " << nroHabitacion;
                cout << "\nEstado: Ocupada";
            }
            else {
                cout << "\nLa habitacion esta ocupada";
                   
            }
        }
    }
    if (habitacionEncontrada == false) {
        cout << "\nHabitacion no encontrafa : ";
    }

}
void mostrarCliente() {
    cout << "\n===============lsta de clientes============";
    for (int i = 0; i < clientes.size(); i++) {
        cout << "\nCI: " << clientes[i].getCI();
        cout << "\nNombre: " << clientes[i].getNombreCompleto();
        cout << "\nCorreo: " << clientes[i].getCorreo();
    }

}
void mostrarHabitaciones() {
    cout << "\n===============LISTA DE HABITACIONES ================";
    for (int i = 0; i < habitaciones.size(); i++) {
        cout << "\nNumero de Habitacion : " << habitaciones[i].getNroHabitacion();
        cout << "\nTipo de Habitacion : " << habitaciones[i].getTipoHabitacion();
        cout << "\nPrecio de Habitacion : " << habitaciones[i].getPrecioHabitacion();
        cout << "\nCapacidad de Habitacion : " << habitaciones[i].getCapacidadHabitacion();
        cout << "\nEstado de Habitacion : " << habitaciones[i].getEstadoHabitacion();
        
    }
    
}
void mostrarReservas() {
    cout << "\n============LISTA DE RESERVAS===============";
    for (int i = 0; i < reservas.size(); i++) {
        cout << "\nID usuario : " << reservas[i].getIdUsr();
        cout << "\nNumero de la Habitacion : " << reservas[i].getNroHabitacion();
       
    }
} 
void menuHotel() {

    int opcion;

    do {

        cout << "\n===== ADMINISTRACION DEL HOTEL =====\n";
        cout << "1. Registrar cliente\n";
        cout << "2. Mostrar clientes\n";
        cout << "3. Registrar habitacion\n";
        cout << "4. Mostrar habitaciones\n";
        cout << "5. Registrar reserva\n";
        cout << "6. Mostrar reservas\n";

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "Registrar cliente";
            break;

        case 2:
            mostrarCliente();
            break;

        case 3:
            RegistrarHabitacion();
            break;

        case 4:
            mostrarHabitaciones();
            break;

        case 5:
            RegistrarReserva();
            break;

        case 6:
            mostrarReservas();
            break;
        default:
            cout << "\nOpcion incorrecta.\n";
            break;
        }

    } while (opcion != 7);
}
int main()
{
    // string rutaArchivo = "D://UsuariosRegistrados//usuarios.json";
    int opcion = 0;

    do {

        cout << "\n===== SISTEMA DEL HOTEL =====\n";
        cout << "1. Iniciar sesion\n";
        cout << "2. Registrarse\n";
        cout << "3. Salir\n";

        cout << "\nSeleccione una opcion: ";
        cin >> opcion;

        switch (opcion) {

        case 1:
            cout << "\nLogin todavia no implementado.\n";
            break;

        case 2:
            singUp();
            menuHotel();
            break;

        case 3:
            cout << "\nSaliendo del sistema...\n";
            break;

        default:
            cout << "\nOpcion incorrecta.\n";
            break;
        }

    } while (opcion != 3);

    return 0;
}
        
