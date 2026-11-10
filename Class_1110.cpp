#include"pet.hpp"

int main() {
    Dog fido(20000, 10, "fido");
    Dog goldie(200, 5, "goldie");
    
    cout << fido.sameSizePet(fido, goldie) << endl;

    return 0;
}

bool Pet::sameSizePet(Pet a, Pet b) {
    if (a.size == b.size) {
        return true;
    } else {
        return false;
    }
}

bool Pet::sameNamePet(Pet a, Pet b) {
    if (a.name == b.name) {
        return true;
    } else {
        return false;
    }
}