#include <string>
#include <iostream>
#include "Person.h"
using namespace std;


PersonList createPersonList(int n);

int main(){
    int n = 4;
    createPersonList(n);  // people points to person
    return 0;
}