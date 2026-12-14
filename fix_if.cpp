#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Ошибки: => вместо >=; отсутствие скобок else печатало приглашение и взрослым.
int main(){int age=15;cin>>age;if(age>=18){cout<<"Вход разрешён\n";}else{cout<<"Вход запрещён\nПриходите в 18+\n";}}
