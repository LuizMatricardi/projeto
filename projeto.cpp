#include <iostream>
#include <string>

#define N 1000
#define A 1000

int posTutor = 0;
int posA = 0;
int idTutor = 1;
int codAnimal = 20;

using namespace std;

struct Tutor{
    int animais;
    int id;
    string nome;
    string endereco;
};
struct Animal{
    int codigo;
    string nome;
    string especie;
    int idade;
    Tutor tutor;
};
void mostrarMenu(){
    cout << "-------------- MENU DE OPCOES ----------\n";
    cout << "1 - para cadastrar um Tutor\n";
    cout << "2 - para mostrar Tutores cadastrados\n";
    cout << "3 - para Cadastrar animal\n";
    cout << "4 - para mostrar Animais cadastrados\n";
    cout << "5 - buscar animais por tutor\n";
    cout << "6 - Relatorio Geral\n";
    cout << "7 - para sair\n";
    cout << "Digite sua opcao\n";
}
void mostrar(Tutor vet[]){
    for(int i=0; i < posTutor; i++){
        cout << "ID do Tutor: " << vet[i].id << endl;
        cout << "Nome: " << vet[i].nome << endl;
        cout << "Endereco: " << vet[i].endereco << endl;
    }
}
void cadastrar(Tutor *t){
    cout << "Digite o nome: ";
    cin.ignore();
    getline(cin, t->nome);
    cout << "Digite o endereco: ";
    getline(cin, t->endereco);
    t->id = idTutor;
    idTutor++;
}
void adicionarTutor(Tutor vet[], Tutor t){
    if(posTutor < N)
        vet[posTutor++] = t;
    else
        cout << "Lista Cheia. Tutor Nao adcionado.\n";
}
void mostrarA(Animal vet[]){
    for(int i=0; i < posA; i++){
        cout << "Codigo do Animal: " << vet[i].codigo << endl;
        cout << "Nome: " << vet[i].nome << endl;
        cout << "Especie: " << vet[i].especie << endl;
        cout << "Idade: " << vet[i].idade << endl;
    }
}
void cadastrarA(Animal *an, Tutor vet[]){
    cout << "Digite o nome do Animal: ";
    cin.ignore();
    getline(cin, an-> nome);
    cout << "Digite a especie: ";
    getline(cin, an->especie);
    cout << "Digite a idade: ";
    cin >> an->idade;
    cout << "Digite o ID do tutor: ";
    int iddTutor = 0;
    cin >> iddTutor;
    for(int i = 0;i<posTutor;i++){
        int id = vet[i].id;
        if(iddTutor == id){
            an->tutor = vet[i];
            vet[i].animais++;
        }

    }
    an->codigo = codAnimal;
    codAnimal++;
}
void adicionarAnimal(Animal vet[], Animal an){
    if(posA < A)
        vet[posA++] = an;
    else
        cout << "Lista Cheia. Animal Nao adcionado.\n";
}
void buscarAnimais(int id, Animal vet[]){
    for(int i=0; i < posA; i++){
        if( id == vet[i].tutor.id){
            cout <<"Animais desse Tutor: " << vet[i].especie << endl;
        }
    }
}
void relatorio( Tutor vet[]){
    for(int i=0; i < posTutor; i++){
        cout << "Tutor: " << vet[i].nome << endl;
        cout << "Animais Cadastrados: " << vet[i].animais << endl;
    }
}
int main (){
    Tutor eTutor;
    Tutor vetorTutor[N];

    Animal eAnimal;
    Animal vetorAnimal[A];

    int opcao;

    mostrarMenu();
    cin >> opcao;
    while (opcao !=7){
        switch(opcao){
            case 1:
                cadastrar(&eTutor);
                adicionarTutor(vetorTutor, eTutor);
                break;
            case 2:
                mostrar(vetorTutor);
                break;
            case 3:
                cadastrarA(&eAnimal, vetorTutor);
                adicionarAnimal(vetorAnimal, eAnimal);
                break;
            case 4:
                mostrarA(vetorAnimal);
                break;
            case 5:
                cout << "Digite o ID do tutor ";
                int idT;
                cin >> idT;
                buscarAnimais(idT, vetorAnimal);
                break;
            case 6:
                relatorio(vetorTutor);
                break;
            default:
                cout << "Opcao Invalida. Digite novamente.....\n";
                break;
        }
        mostrarMenu();
        cin >> opcao;
    }



    return 0;
}
