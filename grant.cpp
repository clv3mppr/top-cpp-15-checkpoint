#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
int main(){int score,absent;if(!(cin>>score>>absent))return 1;if(score<0||score>10){cout<<"Ошибка: балл от 0 до 10\n";return 0;}cout<<(score>=8&&absent<=2?"Стипендия назначена":"Стипендия не назначена")<<'\n';}
