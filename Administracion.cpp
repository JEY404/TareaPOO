#include <iostream>
#include "Administracion.h"


Administracion::Administracion() {
    cout << "Entre al constructor de administracion \n";
    cobroAscensor = 2000;
    costoBase = 150000;
    recargo = 0.05;
    contIds = 1;
    inicializarDatos();

    cout << "Terminé la inicializacion \n";
}

//Método para instanciar los objetos que se usarán en el código
void Administracion::inicializarDatos() {
    // Ejercicio memoria dinámica

    Propietario *persona1 = new Propietario();
    cout << "Objeto persona1 (Propietario) creado exitosamente en memoria dinámica\n";

    Propietario *persona2 = new Propietario();
    cout << "Objeto persona2 (Propietario) creado exitosamente en memoria dinámica\n";

    Propietario *persona3 = new Propietario();
    cout << "Objeto persona3 (Propietario) creado exitosamente en memoria dinámica\n";

    Propietario *persona4 = new Propietario();
    cout << "Objeto persona4 (Propietario) creado exitosamente en memoria dinámica\n";

    Propiedad *prop1 = new Propiedad();
    cout << "Objeto prop1 (Propiedad) creado exitosamente en memoria dinámica\n";

    Propiedad *prop2 = new Propiedad();
    cout << "Objeto prop2 (Propiedad) creado exitosamente en memoria dinámica\n";

    Propiedad *prop3 = new Propiedad();
    cout << "Objeto prop3 (Propiedad) creado exitosamente en memoria dinámica\n";

    Propiedad *prop4 = new Propiedad(); // Automaticamente al constructor POR defecto
    cout << "Objeto prop4 (Propiedad) creado exitosamente en memoria dinámica\n";

    CuartoUtil *cuarto1 = new CuartoUtil();
    cout << "Objeto cuarto1 (CuartoUtil) creado exitosamente en memoria dinámica\n";

    CuartoUtil *cuarto2 = new CuartoUtil();
    cout << "Objeto cuarto2 (CuartoUtil) creado exitosamente en memoria dinámica\n";

    CuartoUtil *cuarto3 = new CuartoUtil();
    cout << "Objeto cuarto3 (CuartoUtil) creado exitosamente en memoria dinámica\n";

    //Inicializar cuartos utiles
    vector<CuartoUtil *> cuartosUtiles;
    cuarto1->setPiso(2);
    cuarto1->setNumeracion("A201");
    cuarto1->setEstaTerminado(false);

    cuarto2->setPiso(2);
    cuarto2->setNumeracion("A202");
    cuarto2->setEstaTerminado(true);

    cuarto3->setPiso(2);
    cuarto3->setNumeracion("A203");
    cuarto3->setEstaTerminado(true);

    cuartosUtiles.push_back(cuarto1);
    cuartosUtiles.push_back(cuarto2);
    cuartosUtiles.push_back(cuarto3);

    // Inicializar propiedades
    prop1->setNumIdentificacion(contIds++);
    prop1->setAreaPropiedad(160);
    prop1->setHayParqueadero(true);
    prop1->setPiso(10);


    prop2->setNumIdentificacion(contIds++);
    prop2->setAreaPropiedad(30);
    prop2->setHayParqueadero(false);
    prop2->setPiso(9);

    prop3->setNumIdentificacion(contIds++);
    prop3->setAreaPropiedad(45);
    prop3->setHayParqueadero(true);
    prop3->setPiso(7);

    prop4->setNumIdentificacion(contIds++);
    prop4->setAreaPropiedad(60);
    prop4->setHayParqueadero(false);
    prop4->setPiso(5);

    propiedades.push_back(prop1);
    propiedades.push_back(prop2);
    propiedades.push_back(prop3);
    propiedades.push_back(prop4);


    // Inicializo propietarios
    persona1->setNombre("Debora Vilar");
    persona1->setIdentificacion(20202492);
    persona1->setPropiedad(prop1);
    persona1->getPropiedad()->setCuartoUtil(cuarto1);

    persona2->setNombre("Ignacio Rodriguez");
    persona2->setIdentificacion(88888);
    persona2->setPropiedad(prop2);
    persona2->getPropiedad()->setCuartoUtil(cuarto2);

    persona3->setNombre("Erika Munoz");
    persona3->setIdentificacion(1058845781);
    persona3->setPropiedad(prop3);
    persona3->getPropiedad()->setCuartoUtil(cuarto3);

    persona4->setNombre("Modesto Villaverde");
    persona4->setIdentificacion(31321432);
    persona4->setPropiedad(prop4);
    // Ojo a la persona4 no se le pone cuarto útil a propósito, entonces se debe controlar en el constructor.

    // Incluir los propietarios en el vector
    propietarios.push_back(persona1);
    propietarios.push_back(persona2);
    propietarios.push_back(persona3);
    propietarios.push_back(persona4);
}

void Administracion::agregarPropiedad() {
    int piso;
    float area;
    double id;
    bool parqueadero;
    int cuarto;

    Propiedad *propTemp;

    cout << "Indique el piso\n";
    cin >> piso;
    cout << "Indique el area\n";
    cin >> area;
    cout << "Indique el numero de identificacion\n";
    cin >> id;
    cout << "[1] parqueadero\n"
            "[0] no parqueadero\n";
    cin >> parqueadero;
    cout << "[1] Tiene cuarto util\n"
            "[0] No tiene cuarto util\n";
    cin >> cuarto;

    if (cuarto == 1) {
        string numeracion;
        int pisoCuarto;
        int terminado;
        bool estaTerminado;
        CuartoUtil *nuevoCuarto = new CuartoUtil();

        //Pedir datos del cuarto util
        cout << "Indique la numeracion \n";
        cin >> numeracion;
        cout << "Indique el piso \n";
        cin >> pisoCuarto;
        cout << "[1] Terminado\n"
                "[0] Sin terminar\n";
        cin >> terminado;
        estaTerminado = (terminado = 0) ? true : false;

        //Crear el cuarto util
        nuevoCuarto->setNumeracion(numeracion);
        nuevoCuarto->setPiso(pisoCuarto);
        nuevoCuarto->setEstaTerminado(estaTerminado);

        propTemp = new Propiedad(id, piso, area, parqueadero, nuevoCuarto);
    } else {
        // Se envía NULL en el cuarto útil
        propTemp = new Propiedad(id, piso, area, parqueadero, nullptr);
    }
    propiedades.push_back(propTemp);
    cout << "\nPropiedad agregada" << endl;
}

void Administracion::agregarPropietario() {
    string nombre;
    long id;
    cout << "Ingrese el nombre:" << endl;
    cin.ignore(); // Importante para quitar el salto de línea en caso de que exista
    getline(cin, nombre); // Sirve para leer cadenas
    cout << "Ingrese el id:" << endl;
    cin >> id;
    Propietario *propTemp = new Propietario();
    propTemp->setNombre(nombre);
    propTemp->setIdentificacion(id);
    propietarios.push_back(propTemp);
}


void Administracion::relacionarPropietarioPropiedad() {
    double id;
    bool idFound = false;
    int idPropiedad;
    bool idPropiedadFound = false;

    int idxTempPropietario = -1;
    int idxTempPropiedad = -1;


    cout << "Ingrese el id de la propiedad, -1 para cancelar" << endl;
    cin >> idPropiedad;

    cout << "Ingrese id del propietario, - 1 para cancelar" << endl;
    cin >> id;


    for (int i = 0; i < propietarios.size() && !idFound; ++i) {
        if (propietarios[i]->getIdentificacion() == id) {
            // Se verifica que el propietario no tenga previamente una propiedad
            if (propietarios[i]->getPropiedad() == nullptr) {
                idFound = true;
                idxTempPropietario = i;
            } else {
                cout << " No es posible seleccionar el propietario con id " << id
                        << "este propietario ya tiene una propiedad asociada" << endl;
                break;
            }
        }
    }

    if (!idFound) {
        cout << "Id de propietario no encontrado " << endl;
    } else {
        for (int i = 0; i < propiedades.size() && !idPropiedadFound; ++i) {
            if (propiedades[i]->getNumIdentificacion() == idPropiedad) {
                idPropiedadFound = true;
                idxTempPropiedad = i;
            }
        }
        if (!idPropiedadFound) {
            cout << "Id de propiedad no encontrado " << endl;
        }
    }

    if (idFound && idPropiedadFound) {
        Propiedad *propiedadTemp = propiedades[idxTempPropiedad];
        propietarios[idxTempPropietario]->setPropiedad(propiedadTemp);
        cout << "Propietario " << propietarios[idxTempPropietario]->getNombre() << " asociado con propiedad "
                << propiedadTemp->getNumIdentificacion() << endl;
    }
}


void Administracion::imprimirUnPropietario(double id) {
    bool found = false;
    // se busca si  un propietario dado esta o no  en el vector primero
    for (int i = 0; i < propietarios.size() && !found; i++) {
        if (propietarios[i]->getIdentificacion() == id) {
            propietarios[i]->mostrarDatos();
            found = true;
        }
    }

    // Se avisa del error
    if (!found) {
        cout << "ERROR: Propietario con id " << id << " no encontrado" << endl;
    }
}

void Administracion::imprimirPropietarios() {
    for (int i = 0; i < propietarios.size(); i++) {
        propietarios[i]->mostrarDatos();
    }
}

void Administracion::imprimirPropietariosConParqueadero() {
    cout << "Propietarios con parqueadero:\n" << endl;

    for (int i = 0; i < propietarios.size(); i++) {
        if (propietarios[i]->getPropiedad()->isHayParqueadero()) {
            propietarios[i]->mostrarDatos();
        }
    }
}

void Administracion::recaudarAdministracion() {
    float valorAdministracion = 0;
    for (int i = 0; i < propietarios.size(); i++) {
        // desde el método calcularRecargo de Propiedad.
        valorAdministracion += propietarios[i]->getPropiedad()->calcularRecargo(cobroAscensor, costoBase, recargo);
    }

    cout << "Este es el valor de administracion " << valorAdministracion << endl;
}


Administracion::~Administracion() {
    for (int i = 0; i < propietarios.size(); i++) {
        // se usa el destructor por cada elemento del arreglo
        delete propietarios[i];
    }

    // Se deben eliminar los datos de todas las colecciones que tenga la clase
    for (int i = 0; i < propiedades.size(); i++) {
        delete propiedades[i];
    }
    cout << "LLame al destructor, elimine todo y termine" << endl;
}


void Administracion::imprimirPropietariosSinCuarto() {
    for (int i = 0; i < propietarios.size(); ++i) {
        if (propietarios[i]->getPropiedad() != nullptr) {
            if (propietarios[i]->getPropiedad()->getCuartoUtil() == nullptr) {
                propietarios[i]->mostrarDatos();
            }
        }
    }
}

void Administracion::imprimirPropietariosCuartoUtil(bool isTerminado) {
    for (auto &propietario: propietarios) {
        if (propietario->getPropiedad() != nullptr) {
            if (propietario->getPropiedad()->getCuartoUtil() != nullptr &&
                propietario->getPropiedad()->getCuartoUtil()->isEstaTerminado() == isTerminado) {
                propietario->mostrarDatos();
            }
        }
    }
}

//Ejercicio: reporte completo de propiedades con total de administración recaudada**** IMPORTANTE
void Administracion::generarReportePropiedades() {
    float totalAdministracion = 0;

    cout << "\n===== REPORTE DE PROPIEDADES =====\n" << endl;

    for (int i = 0; i < propietarios.size(); i++) {
        Propietario *p = propietarios[i];
        Propiedad *prop = p->getPropiedad();

        cout << "Propietario: " << p->getNombre() << ", ID: " << p->getIdentificacion() << endl;

        if (prop != nullptr) {
            cout << "  - Propiedad ID: " << prop->getNumIdentificacion()
                 << ", Piso: " << prop->getPiso()
                 << ", Area: " << prop->getAreaPropiedad() << "m2" << endl;

            cout << "  - Tiene parqueadero: " << (prop->isHayParqueadero() ? "Si" : "No") << endl;

            if (prop->getCuartoUtil() != nullptr) {
                cout << "  - Cuarto util: "
                     << (prop->getCuartoUtil()->isEstaTerminado() ? "Terminado" : "No terminado") << endl;
            } else {
                cout << "  - Cuarto util: No tiene" << endl;
            }

            totalAdministracion += prop->calcularRecargo(cobroAscensor, costoBase, recargo);
        }

        cout << "-------------------------------" << endl;
    }

    cout << "Total administracion recaudada: " << totalAdministracion << endl;
}

//Ejercicio mayor y menor
void Administracion::propietarioMayorAdministracion() {
    if (propietarios.empty()) {
        cout << "No hay propietarios registrados." << endl;
        return;
    }

    Propietario *mayorPropietario = propietarios[0];
    float mayorValor = propietarios[0]->getPropiedad()->calcularRecargo(cobroAscensor, costoBase, recargo);

    for (int i = 1; i < propietarios.size(); i++) {
        float valorActual = propietarios[i]->getPropiedad()->calcularRecargo(cobroAscensor, costoBase, recargo);
        if (valorActual > mayorValor) {
            mayorValor = valorActual;
            mayorPropietario = propietarios[i];
        }
    }

    cout << "\nPropietario con mayor valor de administracion:" << endl;
    cout << "  Nombre: " << mayorPropietario->getNombre() << endl;
    cout << "  ID: " << mayorPropietario->getIdentificacion() << endl;
    cout << "  Valor a pagar: " << mayorValor << endl;
}

// Ejercicio mayor y menor: propiedad con menor área
void Administracion::propiedadMenorArea() {
    if (propiedades.empty()) {
        cout << "No hay propiedades registradas." << endl;
        return;
    }

    Propiedad *menorPropiedad = propiedades[0];

    for (int i = 1; i < propiedades.size(); i++) {
        if (propiedades[i]->getAreaPropiedad() < menorPropiedad->getAreaPropiedad()) {
            menorPropiedad = propiedades[i];
        }
    }

    cout << "\nPropiedad con menor area:" << endl;
    cout << "  ID: " << menorPropiedad->getNumIdentificacion() << endl;
    cout << "  Piso: " << menorPropiedad->getPiso() << endl;
    cout << "  Area: " << menorPropiedad->getAreaPropiedad() << "m2" << endl;
}

// 🔥 Ejercicio condiciones especiales: propietario con apartamento en el piso más alto
void Administracion::propietarioPisoMasAlto() {
    if (propietarios.empty()) {
        cout << "No hay propietarios registrados." << endl;
        return;
    }

    Propietario *masAlto = propietarios[0];

    for (int i = 1; i < propietarios.size(); i++) {
        if (propietarios[i]->getPropiedad() != nullptr &&
            propietarios[i]->getPropiedad()->getPiso() > masAlto->getPropiedad()->getPiso()) {
            masAlto = propietarios[i];
        }
    }

    cout << "\nPropietario en el piso mas alto:" << endl;
    cout << "  Nombre: " << masAlto->getNombre() << endl;
    cout << "  Piso: " << masAlto->getPropiedad()->getPiso() << endl;
}

// Ejercicio condiciones especiales
void Administracion::propietarioPisoMasBajo() {
    if (propietarios.empty()) {
        cout << "No hay propietarios registrados." << endl;
        return;
    }

    Propietario *masBajo = propietarios[0];

    for (int i = 1; i < propietarios.size(); i++) {
        if (propietarios[i]->getPropiedad() != nullptr &&
            propietarios[i]->getPropiedad()->getPiso() < masBajo->getPropiedad()->getPiso()) {
            masBajo = propietarios[i];
        }
    }

    cout << "\nPropietario en el piso mas bajo:" << endl;
    cout << "  Nombre: " << masBajo->getNombre() << endl;
    cout << "  Piso: " << masBajo->getPropiedad()->getPiso() << endl;
}

// Ejercicio condiciones especiales: propietario con mayor valor estimado de administración
void Administracion::propietarioMayorValorAdministracion() {
    // Reutilizamos la misma lógica de propietarioMayorAdministracion
    propietarioMayorAdministracion();
}
