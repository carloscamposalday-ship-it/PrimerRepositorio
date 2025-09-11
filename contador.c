int contarCadena (char texto[]);
void copiaCadena (char original[], char copia[]);
void invertirCadena (char texto[]);
int main(){
    char texto[]="Este es el inicio de mi tesis ya se me acabo la inspiracion";
    int tam=contarCadena(texto);
    char texto2[contarCadena(texto)+1];
    printf("original: %s\n", texto);
    printf("copia: %s\n", texto2);
    
    copiaCadena(texto, texto2);
    printf("tam: %d\n", tam);
    printf("desp original: %s\n", texto);
    printf("desp copia: %s\n", texto2);

    // ...existing code...
    invertirCadena(texto);
    printf("invertido: %s\n", texto);
// ...existing code...
}//fin Main
int contarCadena(char texto[]){
    int cont= 0;
    while(*texto != '\0'){
            cont++;
            texto++;
    }
    return cont;
}
void copiaCadena (char original [], char copia[]){
    while(*original !='\0'){
    *copia=*original;
    original++;
    copia++;
    }
    copia='\0';
}
//Nota 1: necesito un temporal para guardar temp caracteres
//Nota 2: 


// ...existing code...

void invertirCadena(char texto[]) {
    char *inicio = texto;
    char *fin = texto;
    while (*fin != '\0') {
        fin++;
    }
    fin--; // Apunta al último carácter válido

    while (inicio < fin) {
        char temp = *inicio;
        *inicio = *fin;
        *fin = temp;
        inicio++;
        fin--;
    }
}

// ...existing code...