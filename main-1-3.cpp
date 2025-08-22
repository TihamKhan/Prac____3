#include <string>
#include <iostream>
#include "Person.h"
using namespace std;

PersonList deepCopyPersonList(PersonList pl);

int main(){
    PersonList p;
    int n = 4;
    deepCopyPersonList(p);
    return 0;
}