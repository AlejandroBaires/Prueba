//
// Created by aleja on 11/3/2026.
//

#ifndef PROJECT_PASSWORD_VALIDPASSWORD_H
#define PROJECT_PASSWORD_VALIDPASSWORD_H
#include"Password.h"

class ValidPassword :public Password {
public:
    void Validar(Password* password);
    bool Minuscula(string p);
    bool Mayuscula(string p);
    bool Numeros(string p);
    bool Especial(string p);

};


#endif //PROJECT_PASSWORD_VALIDPASSWORD_H