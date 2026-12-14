#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// true&&false=0, true||false=1. Присваивание возвращает 18 и меняет age.
// 0<x<10 означает (0<x)<10: для x=-5 получается false<10, то есть 0<10=1.
// !(A&&B) == !A||!B — закон де Моргана.
int main(){cout<<"1) "<<(5>3&&8<6)<<' '<<(5>3||8<6)<<'\n';int age=5;
if((age=18)){cout<<"2) ветка выполнилась\n";}cout<<"2) age = "<<age<<'\n';int x=-5;
cout<<"3) "<<((0<x)<10)<<' '<<(x>0&&x<10)<<'\n';int a=16;bool hasPass=true;
cout<<"4) "<<!(a>=18&&hasPass)<<' '<<(a<18||!hasPass)<<'\n';a=25;
cout<<"4) "<<!(a>=18&&hasPass)<<' '<<(a<18||!hasPass)<<'\n';}
