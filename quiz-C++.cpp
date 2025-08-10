#include <iostream>

int main(int argc, char const *argv[])
{
    using namespace std;

    string preguntas [10];
    string respuestas [10][4];
    int respuestas_correctas[10] = { 2, 0, 1, 1, 0, 1, 2, 1, 1, 2 };
    int numero_aciertos = 0;
    int total = 10;

    // Pregunta 1
    preguntas[0] = "Cual es el lenguaje que se ejecuta en el navegador?";
    respuestas[0][0] = "C++"; respuestas[0][1] = "Python"; respuestas[0][2] = "JavaScript"; respuestas[0][3] = "Java";

    // Pregunta 2
    preguntas[1] = "Que significa HTML?";
    respuestas[1][0] = "HyperText Markup Language"; respuestas[1][1] = "HighText Machine Language"; respuestas[1][2] = "HyperTool Multi Language"; respuestas[1][3] = "None of the above";

    // Pregunta 3
    preguntas[2] = "Cuál es el sistema operativo mas usado en servidores?";
    respuestas[2][0] = "Windows"; respuestas[2][1] = "Linux"; respuestas[2][2] = "macOS"; respuestas[2][3] = "Android";

    // Pregunta 4
    preguntas[3] = "Que estructura permite almacenar multiples valores?";
    respuestas[3][0] = "int"; respuestas[3][1] = "array"; respuestas[3][2] = "char"; respuestas[3][3] = "bool";

    // Pregunta 5
    preguntas[4] = "Cual es el simbolo para comentarios en C++?";
    respuestas[4][0] = "//"; respuestas[4][1] = "/* */"; respuestas[4][2] = "#"; respuestas[4][3] = "--";

    // Pregunta 6
    preguntas[5] = "Que tipo de dato almacena decimales?";
    respuestas[5][0] = "int"; respuestas[5][1] = "float"; respuestas[5][2] = "char"; respuestas[5][3] = "bool";

    // Pregunta 7
    preguntas[6] = "Que función imprime en consola en C++?";
    respuestas[6][0] = "print()"; respuestas[6][1] = "echo"; respuestas[6][2] = "cout"; respuestas[6][3] = "write()";

    // Pregunta 8
    preguntas[7] = "Que operador se usa para comparar igualdad?";
    respuestas[7][0] = "="; respuestas[7][1] = "=="; respuestas[7][2] = "!="; respuestas[7][3] = "<>";

    // Pregunta 9
    preguntas[8] = "Que ciclo se ejecuta mientras una condición sea verdadera?";
    respuestas[8][0] = "for"; respuestas[8][1] = "while"; respuestas[8][2] = "switch"; respuestas[8][3] = "if";

    // Pregunta 10
    preguntas[9] = "Que palabra clave define una función en C++?";
    respuestas[9][0] = "function"; respuestas[9][1] = "def"; respuestas[9][2] = "void"; respuestas[9][3] = "fun";

    cout<< "juego de preguntas y quiz" <<endl;
    int respuesta_usuario;

    for(int i = 0; i < 10; i++){
        cout<<"\npreunta Nro. "<< i + 1<<endl;
        cout<< preguntas[i] <<endl;
        for(int j = 0; j < 4; j++){
            cout << "\t" << j+1 << "._" << respuestas[i][j] <<endl;
        }
        cout << "Tu respuesta (1-4): ";
        cin>>respuesta_usuario;
        if(respuesta_usuario -1 != respuestas_correctas[i]){
            cout<< "incorrecto" <<endl;
        }else{
            cout<< "correcto" <<endl;
            numero_aciertos += 1;
        }
    }

    cout<< "\nnumero de aciertos " << numero_aciertos << " de " << total << endl;
    cout<< "porcentaje de logro: " << (static_cast<double>(numero_aciertos)/total) * 100 << "%" <<endl;

    return 0;
}
