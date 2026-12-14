#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Исходный else относится к if(score>=8), а не к проверке группы.
// До исправления: 1,9 — утренний допуск; 1,5 — Вечерняя смена; 2,9 — пусто.
int main(){int group,score;if(!(cin>>group>>score))return 1;
if(group==1){if(score>=8){cout<<"Утренняя смена, допуск есть\n";}else{cout<<"Утренняя смена, допуска нет\n";}}
else if(group==2){cout<<"Вечерняя смена\n";}}
