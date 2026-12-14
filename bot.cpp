#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){char c;if(!(cin>>c))return 1;switch(c){case 'w':cout<<"Вперёд";break;case 'a':cout<<"Влево";break;case 's':cout<<"Назад";break;case 'd':cout<<"Вправо";break;case 'q':case 'x':cout<<"Выход из программы";break;default:cout<<"Неизвестная команда";}cout<<'\n';}
