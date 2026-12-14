#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Ошибки: повтор case 2 исправлен на 4; после Латте добавлен break.
int main(){int code=2;cin>>code;switch(code){case 1:cout<<"Эспрессо";break;case 2:cout<<"Латте";break;case 3:cout<<"Какао";break;case 4:cout<<"Мокко";break;}cout<<'\n';}
