#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>
#include <limits>
using namespace std;

const string FILE_NAME = "farm_records.txt";

struct Record {
    string season, type, item;
    double amount;
};

string readText(const string& prompt) {
    string s;
    do {
        cout << prompt;
        getline(cin, s);
        if (s.empty()) cout << "Input cannot be empty. Try again.\n";
    } while (s.empty());
    return s;
}

double readAmount() {
    double x;
    while (true) {
        cout << "Enter amount: ";
        if (cin >> x && x > 0) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return x;
        }
        cout << "Invalid amount. Enter a positive number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

void addRecord(const string& type) {
    Record r;
    r.season = readText("Enter crop season (e.g. 2026-Kharif): ");
    r.type = type;
    r.item = readText("Enter item/crop description: ");
    r.amount = readAmount();

    ofstream out(FILE_NAME, ios::app);
    if (!out) {
        cerr << "Cannot open data file for writing.\n";
        return;
    }
    out << r.season << '|' << r.type << '|' << r.item << '|'
        << fixed << setprecision(2) << r.amount << '\n';
    cout << type << " saved successfully.\n";
}

bool parseLine(const string& line, Record& r) {
    string amount;
    stringstream ss(line);
    if (!getline(ss, r.season, '|') ||
        !getline(ss, r.type, '|') ||
        !getline(ss, r.item, '|') ||
        !getline(ss, amount)) return false;
    try {
        size_t pos = 0;
        r.amount = stod(amount, &pos);
        return pos == amount.size() && r.amount > 0 &&
               (r.type == "Expense" || r.type == "Sale");
    } catch (...) {
        return false;
    }
}

void showRecords() {
    ifstream in(FILE_NAME);
    if (!in) {
        cout << "No saved records yet.\n";
        return;
    }
    cout << "\nSEASON               TYPE       ITEM                     AMOUNT\n";
    cout << string(68, '-') << '\n';
    string line;
    Record r;
    int count = 0;
    while (getline(in, line)) {
        if (!parseLine(line, r)) {
            cerr << "Warning: invalid record skipped.\n";
            continue;
        }
        cout << left << setw(21) << r.season << setw(11) << r.type
             << setw(25) << r.item << right << fixed << setprecision(2)
             << r.amount << '\n';
        ++count;
    }
    cout << "Records shown: " << count << '\n';
}

void seasonReport() {
    string season = readText("Enter season for report: ");
    ifstream in(FILE_NAME);
    if (!in) {
        cout << "No saved records yet.\n";
        return;
    }
    double sales = 0, expenses = 0;
    int count = 0;
    string line;
    Record r;
    while (getline(in, line)) {
        if (!parseLine(line, r)) continue;
        if (r.season == season) {
            ++count;
            if (r.type == "Sale") sales += r.amount;
            else expenses += r.amount;
        }
    }
    if (count == 0) {
        cout << "No records found for this season.\n";
        return;
    }
    double result = sales - expenses;
    cout << fixed << setprecision(2);
    cout << "Total sales: " << sales << '\n';
    cout << "Total expenses: " << expenses << '\n';
    if (result >= 0) cout << "Profit: " << result << '\n';
    else cout << "Loss: " << -result << '\n';
}

int menu() {
    int choice;
    while (true) {
        cout << "\n===== FARM RECORD KEEPING =====\n"
             << "1. Add expense\n2. Add sale\n3. Show all records\n"
             << "4. Season profit/loss report\n5. Exit\nChoose: ";
        if (cin >> choice && choice >= 1 && choice <= 5) {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return choice;
        }
        cout << "Invalid choice. Enter 1 to 5.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}

int main() {
    while (true) {
        switch (menu()) {
            case 1: addRecord("Expense"); break;
            case 2: addRecord("Sale"); break;
            case 3: showRecords(); break;
            case 4: seasonReport(); break;
            case 5: cout << "Program closed.\n"; return 0;
        }
    }
}
