#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// premium=true делает || истинным, !premium=false обнуляет &&.
// 2<3, но 2>=1: нижний ярус. Без break после два печаталось ещё три.
// Последний тернарник открывает доступ при level>=2.
int main(){int level=2;bool premium=true;cout<<(premium||level>=3)<<'\n'<<(!premium&&level>5)<<'\n';
if(level>=3){cout<<"верхний ярус\n";}else if(level>=1){cout<<"нижний ярус\n";}
switch(level){case 1:cout<<"один\n";break;case 2:cout<<"два\n";break;case 3:cout<<"три\n";break;default:cout<<"другое\n";}
cout<<(level>=2?"доступ открыт":"доступ закрыт")<<'\n';}
