#include <iostream>
#include <limits>
#include <cstdint>
#include <bit>
using namespace std;
// Ошибки: нужны скобки вокруг тернарника в cout; хорошо/отлично перепутаны.
int main(){int score=82;cin>>score;cout<<(score>=60?"сдан":"не сдан")<<'\n'<<(score>=90?"отлично":"хорошо")<<'\n';}
