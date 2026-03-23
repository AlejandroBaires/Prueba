//
// Created by aleja on 11/3/2026.
//

#include "ValidPassword.h"


void ValidPassword::Validar(Password* password) {

    string p=password->getPassword();

    if(p.length() <= 9)throw 1;
    if (!ValidPassword::Mayuscula(p))throw 2;
    if (!ValidPassword::Minuscula(p))throw 3;
    if (!ValidPassword::Numeros(p))throw 4;
    if (!ValidPassword::Especial(p))throw 5;

}

bool ValidPassword::Minuscula(string p) {
    for (int i=0; i<p.length(); i++) {
        if (p[i]>='a' && p[i]<='z') {
            return true;
        }
    }
    return false;
}

bool ValidPassword::Mayuscula(string p) {
for (int i=0; i<p.length(); i++) {
    if (p[i]>='A' && p[i]<='Z') {
        return true;
    }
}
    return false;
}

bool ValidPassword::Numeros(string p) {
    for (int i=0; i<p.length(); i++) {
        if (p[i]>='0' && p[i]<='9') {
            return true;
        }
    }
    return false;
}

bool ValidPassword::Especial(string p) {
    for (int i=0; i<p.length(); i++) {
        if (!((p[i]>='a' && p[i]<='z')||(p[i]>='A' && p[i]<='Z')||(p[i]>='0' && p[i]<='9'))) {
            return true;
        }
    }
    return false;

}

