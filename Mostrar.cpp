//
// Created by aleja on 11/3/2026.
//

#include "Mostrar.h"

void Mostrar::ensennar() {
    string contrasenna;
    cout<<"Enter Password: "<<endl;
    cin>>contrasenna;
 bool seguir=true;
    Password* p=new Password(contrasenna);
ValidPassword valid;
    do{
        try {
            valid.Validar(p);
            cout<<"Valid Password"<<endl;
            seguir=false;
        }
        catch (int error) {
            if (error == 1) {
                cout<<"No tiene suficiente caracteres,minimo 10"<<endl;
            }
            if (error == 2) {
                cout<<"No tiene mayusculas"<<endl;
            }
            if (error == 3) {
                cout<<"No tiene minusculas"<<endl;
            }
            if (error == 4) {
                cout<<"No tiene numeros"<<endl;
            }
            if (error == 5) {
                cout<<"No tiene caracteres especiales"<<endl;
            }

            cout<<"Intente de nuevo. Enter password: "<<endl;
            cin>>contrasenna;
            delete p;
            p=new Password(contrasenna);

        }
    }while (seguir==true);

}
