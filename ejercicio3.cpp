// Por Jaime Merino

#include <iostream>
#include <queue>
#include <stack>
using namespace std;

int main()
{
    queue<int> original;
    stack<int> auxiliar;

    original.push(1);
    original.push(2);
    original.push(3);
    original.push(4);

    while (!original.empty())
    {
        auxiliar.push(original.front());
        original.pop();
    }

    while (!auxiliar.empty())
    {
        original.push(auxiliar.top());
        auxiliar.pop();
    }

    cout << "Cola invertida:\n";
    while (!original.empty())
    {
        cout << original.front() << " ";
        original.pop();
    }
    cout << endl;
}