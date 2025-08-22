#include <stdio.h>
#include <iostream>
#include "Person.h"
using namespace std;



PersonList createPersonList(int n){
    PersonList s;
    Person p;
    s.people = new Person[n];  // storing person in people struct which is a member
    s.numPeople = n;
    for (int i = 0; i < n; i++)
    {
        s.people[i].name= "Jane Doe";
        s.people[i].age = 1;
    }
    return s;
}