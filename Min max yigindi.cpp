#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main() {
vector<long long> a(5);
long long jami_summa = 0;
for(int i = 0; i < 5; i++) {
cin >> a[i];
jami_summa += a[i];
 }
long long min_element = a[0];
long long max_element = a[0];
for(int i = 1; i < 5; i++) {
if(a[i] < min_element) min_element = a[i];
if(a[i] > max_element) max_element = a[i];
}
cout << jami_summa - max_element << " " << jami_summa - min_element;
return 0;
}
