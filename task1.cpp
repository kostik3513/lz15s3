#include <iostream>
#include <queue>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    queue<int> myQueue;

    int n;
    cout << "Введіть кількість елементів черги: ";
    cin >> n;

    if (n <= 0) {
        cout << "Черга порожня. Неможливо обчислити середнє арифметичне." << endl;
        return 0;
    }

    cout << "Введіть " << n << " цілих чисел:" << endl;
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        myQueue.push(value);
    }

    int sum = 0;
    int count = myQueue.size();

    while (!myQueue.empty()) {
        sum += myQueue.front();
        myQueue.pop();
    }

    double average = static_cast<double>(sum) / count;

    cout << "Сума елементів черги: " << sum << endl;
    cout << "Середнє арифметичне елементів черги: " << average << endl;

    return 0;
}
