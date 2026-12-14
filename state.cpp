#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// -5<=0: лёд, 22 между 0 и 100: вода, 100>=100: пар.
// Комфортный интервал замкнут: [20,25]. Точки вынесены в отдельные if.
int main(){int t;if(!(cin>>t))return 1;if(t<=0){cout<<"Состояние: лёд\n";}else if(t<100){cout<<"Состояние: вода\n";}else{cout<<"Состояние: пар\n";}
if(t==0){cout<<"Точка замерзания\n";}if(t==100){cout<<"Точка кипения\n";}
cout<<(t>=20&&t<=25?"комфортно":"некомфортно")<<'\n';}
