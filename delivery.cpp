#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Без ранней проверки (0,1,0) ошибочно стоило бы 50 руб.
// Одного weight>5 мало: (7,3,0) тяжёлый, но НЕ срочный — статус стандартный.
int main(){int weight,zone,urgent;if(!(cin>>weight>>zone>>urgent))return 1;
if(weight<1){cout<<"Ошибка: вес должен быть не меньше 1\n";return 0;}
int total=0;switch(zone){case 1:total=50;break;case 2:total=120;break;case 3:total=250;break;default:cout<<"Ошибка: зоны с кодом "<<zone<<" нет\n";return 0;}
if(weight>10){total+=200;}else if(weight>5){total+=100;}
if(urgent==1){total+=150;}cout<<"К оплате: "<<total<<" руб\nГруз: "<<(weight>5&&urgent==1?"тяжёлый срочный":"стандартный")<<'\n';}
