#include <iostream>
#include "SimpleListC.h"

using namespace std;

int main() {
    SimpleListC<int> list;

    cout << "isEmpty: " << (list.isEmpty() ? "true" : "false") << endl;

    list.add(10);
    list.add(20);
    list.add(30);

    cout << "contains 20: " << (list.contains(20) ? "true" : "false") << endl;
    cout << "contains 99: " << (list.contains(99) ? "true" : "false") << endl;

    list.remove(20);

    cout << "contains 20 after remove: " << (list.contains(20) ? "true" : "false") << endl;

    cout << "Recorriendo con iterator: ";
    typename SimpleListC<int>::Iterator it = list.iterator();

    while (it.hasNext()) {
        cout << it.next() << " ";
    }

    cout << endl;

    return 0;
}