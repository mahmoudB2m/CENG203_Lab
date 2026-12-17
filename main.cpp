#include <iostream>
#include "Labs/Labs.h"
using namespace std;

int main()
{
    int choice;
    do {
        cout << "\n===== CENG203 Data Structures Lab =====" << endl;
        cout << " 4. Week 4 - Stacks and queues" << endl;
        cout << " 6. Week 6 - Trees and BSTs" << endl;
        cout << " 7. Week 7 - Heaps and priority queues" << endl;
        cout << " 8. Week 8 - Hashing and hash tables" << endl;
        cout << " 9. Week 9 - Graphs" << endl;
        cout << "10. Week 10 - Graph algorithms" << endl;
        cout << " 0. Exit" << endl;
        cout << "Your choice: ";
        cin >> choice;

        switch (choice) {
        case 4:  runWeek04(); break;
        case 6:  runWeek06(); break;
        case 7:  runWeek07(); break;
        case 8:  runWeek08(); break;
        case 9:  runWeek09(); break;
        case 10: runWeek10(); break;
        case 0:  cout << "Bye!" << endl; break;
        default: cout << "Invalid choice!" << endl;
        }
    } while (choice != 0);

    return 0;
}