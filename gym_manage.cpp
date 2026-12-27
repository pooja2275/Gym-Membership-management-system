#include <iostream>
#include <string>
using namespace std;

int main() {
    string name[100];
    int months[100], count = 0, choice;

    do {
        cout << "\n1.Add 2.View 3.Search 4.Renew 5.Delete 6.Exit\n";
        cout << "Enter choice: ";
        if (!(cin >> choice)) break;

        if (choice == 1 && count < 100) {
            cout << "Name (one word): ";
            cin >> name[count];
            cout << "Months: ";
            cin >> months[count];
            count++;
            cout << "Member added\n";
        }
        else if (choice == 2) {
            for (int i = 0; i < count; i++)
                cout << i + 1 << ". " << name[i] << " - " << months[i]
                     << " months - Rs." << months[i] * 1000 << "\n";
        }
        else if (choice >= 3 && choice <= 5) {
            string key;
            cout << "Enter name: ";
            cin >> key;
            int i = 0;
            while (i < count && name[i] != key) i++;

            if (i == count)
                cout << "Member not found\n";
            else if (choice == 3)
                cout << name[i] << " - " << months[i] << " months\n";
            else if (choice == 4) {
                int extra;
                cout << "Extra months: ";
                cin >> extra;
                months[i] += extra;
                cout << "Membership renewed\n";
            }
            else {
                for (int j = i; j < count - 1; j++) {
                    name[j] = name[j + 1];
                    months[j] = months[j + 1];
                }
                count--;
                cout << "Member deleted\n";
            }
        }
    } while (choice != 6);

    return 0;
}
